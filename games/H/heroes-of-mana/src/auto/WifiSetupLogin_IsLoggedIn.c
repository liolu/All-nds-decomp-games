#include "m2c.h"

s32 WifiSetupLogin_IsLoggedIn(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xEB0) != 0) && (M2C_FIELD(arg0, s32 *, 0xEB4) == 0)) {
        return 1;
    }
    return 0;
}
