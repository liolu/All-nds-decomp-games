#include "m2c.h"

extern s32 sGsSocketError;

s32 gsSocketGetLastError(void) {
    return sGsSocketError;
}
