#include "EventLoop.h"
#include "IEventListener.h"

void EventLoop::addEvent(std::shared_ptr<Event> event) {
    m_eventManager->addEvent(event);
}

void EventLoop::addEventListener(std::shared_ptr<IEventListener> eventListener) {
    m_eventManager->addEventListener(eventListener);
}


void EventLoop::removeEventListener(std::shared_ptr<IEventListener> eventListener) {
    m_eventManager->removeEventListener(eventListener);
}

void EventLoop::processEvents() {
    m_eventManager->processEvents();
}

void EventLoop::discardEvents() {
    m_eventManager->discardEvents();
}

void EventLoop::start() {
    m_isRunning = true;
    while (m_isRunning) {
        m_eventManager->processEvents();
    }
}

void EventLoop::stop() {
    m_isRunning = false;
    m_eventManager->discardEvents();
}