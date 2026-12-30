#include "m2c.h"

void WifiSetupStorage_SetTimeout(void *storage, s32 timeout) {
    M2C_FIELD(storage, s32 *, 0x14) = timeout;
}
