#include "m2c.h"

s32 WifiSetupUser_GetFlag4D(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        return 1;
    }
    return 0;
}
