#include "m2c.h"

s32 gpiResetProfile(void *connection, void *profile) {
    M2C_FIELD(profile, s32 *, 8)    = 0;
    M2C_FIELD(profile, s32 *, 0x10) = 0;
    M2C_FIELD(profile, s32 *, 0x14) = 0;
    M2C_FIELD(profile, s32 *, 0x18) = 0;
    return 1;
}
