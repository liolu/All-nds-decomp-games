#include "m2c.h"

s32 WifiSetupStorage_PollRequest(void *storage) {
    s32 result;

    if (M2C_FIELD(storage, u8 *, 0x18) != 0) {
        if (M2C_FIELD(storage, s32 *, 0x20) == 1) {
            result = 1;
        } else {
            result = 3;
        }
        return result;
    }
    return 0;
}
