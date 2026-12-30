#include "m2c.h"

s32 WifiSetupUser_GetBackupFlag99(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x99) == 1) {
        return 1;
    }
    return 0;
}
