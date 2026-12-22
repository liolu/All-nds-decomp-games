/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02007094();                    /* extern */
s32 func_0200dae8();                             /* extern */
s32 func_0200ec90();                        /* extern */
s32 func_0200ece8();                        /* extern */
u32 func_0200ed40();                   /* extern */
M2C_UNK func_0200f3f4();                    /* extern */
M2C_UNK func_0200f438();                            /* extern */
M2C_UNK func_02018500();          /* extern */

void func_0200f47c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r9;
    s32 var_r0;

    func_0200f438();
    temp_r4                         = (arg1 * 0x30) + (arg0 + 4);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = func_0200dae8(arg2);
    if (M2C_FIELD(temp_r4, s32 *, 0x1C) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 2;
    }
    M2C_FIELD(temp_r4, s32 *, 0x14) = var_r0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_02007094((func_0200ed40(arg0, arg3, M2C_FIELD(temp_r4, s32 *, 0x1C)) >> 1) * 2, 0);
    temp_r9                         = func_0200ece8(arg0, arg3);
    func_02018500(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x20), temp_r9, func_0200ec90(arg0, arg3));
    M2C_FIELD(temp_r4, s32 *, 0x18) = arg1;
    M2C_FIELD(temp_r4, s32 *, 0x24) = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x28) = arg3;
    M2C_FIELD(temp_r4, s8 *, 0x2C)  = 1;
    func_0200f3f4(arg0, arg1);
}
