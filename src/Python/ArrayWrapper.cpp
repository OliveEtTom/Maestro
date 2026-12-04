#include "ArrayWrapper.h"

Array<int>* createIntArray() {
    return new Array<int>();
}

void appendIntArray(Array<int>* array, int value) {
    array->append(value);
}

size_t sizeIntArray(Array<int>* array) {
    return array->size();
}

int atIntArray(Array<int>* array, size_t index) {
    return (*array)[index];
}

void setAtIntArray(Array<int>* array, size_t index, int value) {
    (*array)[index] = value;
}

void deleteIntArray(Array<int>* array) {
    delete array;
    array = nullptr;
}