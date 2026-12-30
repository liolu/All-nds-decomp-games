#include "m2c.h"

s32 WifiSetupUser_GetFlag4C(void *user) {
    if (M2C_FIELD(user, u8 *, 0x4C) == 1) {
        return 1;
    }
    return 0;
}
