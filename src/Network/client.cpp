#include <boost/asio.hpp>
#include <iostream>
#include <string>
#include "TcpClient.h"
#include "EventLoop.h"
#include "TcpEventListener.h"
#include "TcpMessageReceivedEvent.h"
#include "Publisher.h"

using namespace boost;
using tcp = boost::asio::ip::tcp;

class TcpClientPublisher : public Publisher {
public:
    TcpClientPublisher(ITcpClient& client) : m_client(client) {

    }
    asio::awaitable<void> receive() {
        std::string received = co_await m_client.receive();

        std::cout << "receive " << received << std::endl;
        m_eventManager->addEvent(std::make_shared<TcpMessageReceivedEvent>("Message received: " + received));
        notifySubscribers();
    }
private:
    ITcpClient& m_client;
};

asio::awaitable<void> startClient()
{
    auto executor = co_await asio::this_coro::executor;
    tcp::socket socket(executor);
    TcpClient client(std::move(socket));

    TcpClientPublisher tcpClientPublisher(client);

    std::shared_ptr<TcpEventListener> tcpEventListener = std::make_shared<TcpEventListener>();
    tcpClientPublisher.subscribe(tcpEventListener);

    co_await client.connect(IpAddress("127.0.0.1", 12345));
    std::cout << "Connected\n";
    std::string message = "Hello server!";
    co_await client.send(message);
    co_await tcpClientPublisher.receive();
}

int main()
{
    asio::io_context io;

    asio::co_spawn(
        io,
        startClient(),
        asio::detached);

    io.run();
    return 0;
}