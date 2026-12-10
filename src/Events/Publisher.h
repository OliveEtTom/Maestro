#pragma once

#include "EventLoop.h"
#include "IEventListener.h"
#include <memory>

class Publisher {
public:
    virtual ~Publisher() = default;
    void subscribe(std::shared_ptr<IEventListener> eventListener);
    void unsubscribe(std::shared_ptr<IEventListener> eventListener);
    void notifySubscribers();
protected:
    std::unique_ptr<EventManager> m_eventManager = std::make_unique<EventManager>();
};