#include "ErrorWrapper.h"

static ErrCode s_lastError;

void setLastError(ErrCode errCode) {
    s_lastError = errCode;
}

ErrCode lastError() {
    ErrCode res = s_lastError;
    s_lastError = ERR_OK;
    return res;
}