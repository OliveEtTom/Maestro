#pragma once
#include "Event.h"
#include "EventManager.h"
#include <memory>
class IEventListener;
class EventLoop {
public:
    void addEvent(std::shared_ptr<Event> event);
    void addEventListener(std::shared_ptr<IEventListener> eventListener);
    void removeEventListener(std::shared_ptr<IEventListener> eventListener);
    void processEvents();
    void discardEvents();
    void start();
    void stop();
private:
    std::unique_ptr<EventManager> m_eventManager = std::make_unique<EventManager>();
    bool m_isRunning = false;
};