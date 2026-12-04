#pragma once

#include "Array.h"

extern "C" {
    Array<int>* createIntArray();
    void appendIntArray(Array<int>* array, int value);
    size_t sizeIntArray(Array<int>* array);
    int atIntArray(Array<int>* array, size_t index);
    void setAtIntArray(Array<int>* array, size_t index, int value);
    void deleteIntArray(Array<int>* array);
}