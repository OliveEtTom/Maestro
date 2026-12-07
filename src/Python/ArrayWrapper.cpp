#include "ArrayWrapper.h"
#include "ErrorWrapper.h"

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
    try {
        return (*array)[index];
    }
    catch (...) {
        setLastError(ERR_INDEX);
        return 0;
    }
}

void setAtIntArray(Array<int>* array, size_t index, int value) {
    (*array)[index] = value;
}

void deleteIntArray(Array<int>* array) {
    delete array;
    array = nullptr;
}