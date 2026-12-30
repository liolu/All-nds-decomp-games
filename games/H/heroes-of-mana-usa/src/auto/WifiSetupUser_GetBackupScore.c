#include "m2c.h"

s32 WifiSetupUser_GetBackupScore(void *user) {
    return M2C_FIELD(user, s32 *, 0x94);
}
