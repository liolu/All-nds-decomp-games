/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_01ffbfdc();                   /* extern */
s32 func_0200db10();                                /* extern */
s32 func_0200db1c();                                /* extern */
s32 func_0200db28();                                /* extern */
M2C_UNK func_020799a8();                    /* extern */
M2C_UNK func_020799dc();                    /* extern */
M2C_UNK func_02079a24();          /* extern */
s32 func_020887c4();                        /* extern */

void func_0204e4b8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;

    temp_r4                      = func_0200db10();
    temp_r6                      = func_0200db1c();
    M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (0x444 * func_0200db28());
    M2C_FIELD(arg0, u16 *, 0x48) = (u16) (temp_r6 * 0x1555);
    func_02079a24(M2C_FIELD(arg0, s32 *, 0xC), 0x1000, 0x1000, M2C_FIELD(arg0, u16 *, 0x4A));
    func_02079a24(M2C_FIELD(arg0, s32 *, 8), 0x1000, 0x1000, M2C_FIELD(arg0, u16 *, 0x48));
    if ((temp_r4 > 0x12750) || (temp_r4 < 0x3840)) {
        M2C_FIELD(arg0, s16 *, 0x4C) = func_01ffbfdc(M2C_FIELD(arg0, s16 *, 0x4C), 0x1000, 0x29);
    } else {
        M2C_FIELD(arg0, s16 *, 0x4C) = func_01ffbfdc(M2C_FIELD(arg0, s16 *, 0x4C), 0, 0x29);
    }
    temp_r4_2 = M2C_FIELD((arg0 + (func_020887c4(M2C_FIELD(arg0, s16 *, 0x4C), 7) * 4)), s32 *, 0x10);
    temp_r0   = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r4_2 != temp_r0) {
        func_020799a8(temp_r0, 0x40);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r4_2;
        func_020799dc(temp_r4_2, 0x40);
    }
}
