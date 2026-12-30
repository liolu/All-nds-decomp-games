#include "m2c.h"

s32 WifiSetupStorage_IsConnected(void *storage) {
    if ((M2C_FIELD(storage, u8 *, 4) != 0) && (M2C_FIELD(storage, s32 *, 0xC) == 1)) {
        return 1;
    }
    return 0;
}
