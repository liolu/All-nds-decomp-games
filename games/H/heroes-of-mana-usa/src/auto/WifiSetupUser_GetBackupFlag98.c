#include "m2c.h"

s32 WifiSetupUser_GetBackupFlag98(void *user) {
    if (M2C_FIELD(user, u8 *, 0x98) == 1) {
        return 1;
    }
    return 0;
}
