#pragma once
#include "Event.h"
#include "ITcpClient.h"
#include <memory>

class TcpClientAcceptedEvent : public Event {
public:
    TcpClientAcceptedEvent(std::shared_ptr<ITcpClient> client);
    std::shared_ptr<ITcpClient> client() const;
    Type type() const override;
private:
    std::shared_ptr<ITcpClient> m_client = nullptr;
};