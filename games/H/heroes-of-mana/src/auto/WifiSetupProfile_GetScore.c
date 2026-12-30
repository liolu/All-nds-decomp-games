#include "m2c.h"

s32 WifiSetupProfile_GetScore(void *profile) {
    return M2C_FIELD(profile, s32 *, 0x3C);
}
