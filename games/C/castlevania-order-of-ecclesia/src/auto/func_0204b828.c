#include "m2c.h"

void func_0204b828(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (!(temp_r3 & 0x08000000) && ((s32) M2C_FIELD(arg0, s32 *, 0x13C) < -0x5C00)) {
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (temp_r3 | 0x08000000);
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) | 0x100);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) < -0x230) {
        M2C_FIELD(arg0, s32 *, 0x40) = -0x230;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x230;
    }
}
