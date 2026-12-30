#include "m2c.h"

s32 WifiSetupMessages_HasSetA(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        return 1;
    }
    return 0;
}
