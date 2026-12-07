#pragma once

#include "Map.h"
#include "Latin1String.h"

extern "C" {
    Map<Latin1String, int>* createStringIntMap();
    int valueStringIntMap(Map<Latin1String, int>* map, const char* key, size_t len);
    void setStringIntMap(Map<Latin1String, int>* map, const char* key, size_t len, int value);
    void deleteStringIntMap(Map<Latin1String, int>* map);
}