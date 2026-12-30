#include "m2c.h"

void WifiSetupStorage_OnRequestDone(s32 success, s32 result, void *status) {
    M2C_FIELD(status, s8 *, 0)    = 1;
    M2C_FIELD(status, s32 *, 8)   = success;
    M2C_FIELD(status, s32 *, 0xC) = result;
}
