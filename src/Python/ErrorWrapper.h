#pragma once

enum ErrCode : int {
    ERR_OK       = 0,
    ERR_UNKNOWN  = 1,   // catch(...)
    ERR_RUNTIME  = 2,   // std::exception / std::runtime_error
    ERR_INDEX    = 3,   // std::out_of_range
    ERR_VALUE    = 4,   // std::invalid_argument, std::domain_error
    ERR_MEMORY   = 5,   // std::bad_alloc
    ERR_OVERFLOW = 6,   // std::overflow_error, std::underflow_error
};

extern "C" {
    void setLastError(ErrCode errCode);
    ErrCode lastError();
}

