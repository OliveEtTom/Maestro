#include "EventManager.h"
#include "IEventListener.h"

void EventManager::addEvent(std::shared_ptr<Event> event) {
    m_events.push(event);
}

void EventManager::addEventListener(std::shared_ptr<IEventListener> eventListener) {
    m_listeners.append(eventListener);
}


void EventManager::removeEventListener(std::shared_ptr<IEventListener> eventListener) {
    m_listeners.remove(eventListener);
}

void EventManager::processEvents() {
    std::shared_ptr<Event> event = m_events.pop();
    for (auto it = m_listeners.begin(); it != m_listeners.end(); it++) {
        it.value()->processEvent(event);
        if (event->isAccepted()) break;
    }
}

void EventManager::discardEvents() {
    while (!m_events.isEmpty()) {
        m_events.pop();
    }
}