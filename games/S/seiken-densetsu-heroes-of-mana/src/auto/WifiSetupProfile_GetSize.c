#include "m2c.h"

s32 WifiSetupProfile_GetSize(void *profile) {
    return M2C_FIELD(profile, s32 *, 0x584);
}
