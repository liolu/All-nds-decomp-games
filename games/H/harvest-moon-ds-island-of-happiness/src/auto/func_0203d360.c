#include "m2c.h"

M2C_UNK func_0203e39c();             /* extern */

void func_0203d360(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x80);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0)    = var_r0;
    M2C_FIELD(arg0, s16 *, 4)    = (s16) M2C_FIELD(arg0, s16 *, 0x88);
    M2C_FIELD(arg0, s16 *, 6)    = (s16) M2C_FIELD(arg0, s16 *, 0x8A);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    func_0203e39c(arg0 + 0x48, 1);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
}
