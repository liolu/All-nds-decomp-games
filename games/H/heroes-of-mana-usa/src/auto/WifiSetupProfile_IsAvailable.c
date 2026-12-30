#include "m2c.h"

u8 WifiSetupProfile_IsAvailable(void *profile) {
    return M2C_FIELD(profile, u8 *, 0x57C);
}
