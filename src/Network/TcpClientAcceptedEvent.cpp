#include "TcpClientAcceptedEvent.h"

TcpClientAcceptedEvent::TcpClientAcceptedEvent(std::shared_ptr<ITcpClient> client) : m_client(client) {

}

std::shared_ptr<ITcpClient> TcpClientAcceptedEvent::client() const {
    return m_client;
}

Event::Type TcpClientAcceptedEvent::type() const {
    return ClientAccepted;
}