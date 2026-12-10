#include "Publisher.h"

void Publisher::subscribe(std::shared_ptr<IEventListener> eventListener) {
    if (!m_eventManager) return;
    m_eventManager->addEventListener(eventListener);
}

void Publisher::unsubscribe(std::shared_ptr<IEventListener> eventListener) {
    if (!m_eventManager) return;
    m_eventManager->removeEventListener(eventListener);
}

void Publisher::notifySubscribers() {
    if (!m_eventManager) return;
    m_eventManager->processEvents();
}