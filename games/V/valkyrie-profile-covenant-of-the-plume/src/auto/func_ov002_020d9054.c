#include "m2c.h"

void func_ov002_020d9054(void *arg0, s16 arg1) {
    u8 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x15) == 1) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x16);
    if ((u32) temp_r2 >= 8U) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r2 * 2)), s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, u8 *, 0x16)                    = (u8) (M2C_FIELD(arg0, u8 *, 0x16) + 1);
}
