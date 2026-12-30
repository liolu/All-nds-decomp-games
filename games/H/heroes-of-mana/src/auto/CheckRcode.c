#include "m2c.h"

extern s32 sGsSocketError;

s32 CheckRcode(s32 rcode, s32 errorValue) {
    s32 result;

    result = rcode;
    if (result < 0) {
        sGsSocketError = result;
        result         = errorValue;
    }
    return result;
}
