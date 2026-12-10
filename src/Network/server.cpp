#include "TcpServer.h"

#include <boost/asio.hpp>
#include <iostream>

#include "Publisher.h"
#include "TcpEventListener.h"
#include "TcpClientAcceptedEvent.h"

class TcpServerPublisher : public Publisher {
public:
    TcpServerPublisher(TcpServer& server) : m_server(server) {

    }
    bool isOpen() const {
        return m_server.isOpen();
    }
    boost::asio::awaitable<void> accept() {
        std::shared_ptr<TcpClient> client = co_await m_server.accept();
        m_eventManager->addEvent(std::make_shared<TcpClientAcceptedEvent>(client));
        notifySubscribers();
    }
private:
    TcpServer& m_server;
};

int main()
{
    boost::asio::io_context io;

    auto server = std::make_shared<TcpServer>(
        io.get_executor(),
        12345
    );

    TcpServerPublisher tcpServerPublisher(*server.get());
    std::shared_ptr<TcpEventListener> tcpEventListener = std::make_shared<TcpEventListener>();
    tcpServerPublisher.subscribe(tcpEventListener);

    /*server->start();

    std::cout << "Listening on port "
              << server->port() << '\n';*/

    io.run();

    while (tcpServerPublisher.isOpen()) {
        tcpServerPublisher.accept();
    }
}