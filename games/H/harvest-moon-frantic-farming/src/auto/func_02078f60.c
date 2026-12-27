#include "m2c.h"

M2C_UNK func_0200d624();        /* extern */

void func_02078f60(void *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x73) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x5A) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, u16 *, 0x5A) = 0U;
        sp0                          = *arg1;
        sp4                          = 0x1000;
        func_0200d624(arg0 + 0x4C, &sp4, &sp0);
    }
    M2C_FIELD(arg0, u8 *, 0x73) = 1U;
}
