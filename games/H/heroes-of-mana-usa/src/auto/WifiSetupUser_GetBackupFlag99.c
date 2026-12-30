#include "m2c.h"

s32 WifiSetupUser_GetBackupFlag99(void *user) {
    if (M2C_FIELD(user, u8 *, 0x99) == 1) {
        return 1;
    }
    return 0;
}
