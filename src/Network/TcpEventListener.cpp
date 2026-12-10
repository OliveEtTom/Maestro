#include "TcpEventListener.h"
#include "TcpMessageReceivedEvent.h"
#include "TcpClientAcceptedEvent.h"
#include "iostream"
void TcpEventListener::processEvent(std::shared_ptr<Event> event) {
    if (TcpMessageReceivedEvent* tcpEvent = dynamic_cast<TcpMessageReceivedEvent*>(event.get())) {
        std::cout << "Message received" << '\n';
        std::cout << tcpEvent->message() << '\n';
    }
    else if (TcpClientAcceptedEvent* tcpEvent = dynamic_cast<TcpClientAcceptedEvent*>(event.get())) {
        std::cout << "New client connected" << '\n';
        std::cout << tcpEvent->client() << '\n';
    }
}