#include "m2c.h"

void func_ov006_020d788c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x46) != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 2;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
}
