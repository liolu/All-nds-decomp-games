#include "m2c.h"

M2C_UNK func_ov002_020ec3c8();                      /* extern */

void func_ov002_020e9f6c(void *arg0, s16 arg1) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_ov002_020ec3c8();
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x30);
    if ((u32) temp_r0 >= 0x10U) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r0 * 2)), s16 *, 0x32) = arg1;
    M2C_FIELD(arg0, u16 *, 0x30)                   = (u16) (M2C_FIELD(arg0, u16 *, 0x30) + 1);
}
