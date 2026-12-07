#include "MapWrapper.h"
#include "ErrorWrapper.h"

#include <iostream>

Map<Latin1String, int>* createStringIntMap() {
    return new Map<Latin1String, int>();
}

int valueStringIntMap(Map<Latin1String, int>* map, const char* key, size_t len) {
    Latin1String sKey = Latin1String(key, len);
    if (!map->contains(sKey)) {
        setLastError(ERR_VALUE);
        return 0;
    }
    return map->value(sKey);
}

void setStringIntMap(Map<Latin1String, int>* map, const char* key, size_t len, int value) {
    map->insert(Latin1String(key, len), value);
}

void deleteStringIntMap(Map<Latin1String, int>* map){
    delete map;
    map = nullptr;
}