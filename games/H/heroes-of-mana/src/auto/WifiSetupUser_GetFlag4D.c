#include "m2c.h"

s32 WifiSetupUser_GetFlag4D(void *user) {
    if (M2C_FIELD(user, u8 *, 0x4D) == 1) {
        return 1;
    }
    return 0;
}
