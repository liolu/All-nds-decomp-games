/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a2998();   /* extern */
s32 func_020a4e40();            /* extern */
M2C_UNK func_020af13c();                    /* extern */
M2C_UNK func_020af1d4();                    /* extern */
M2C_UNK func_020b20ac();                    /* extern */
s32 func_020b223c(); /* extern */
M2C_UNK func_020b23e0();                         /* extern */
M2C_UNK func_020c1cbc();        /* extern */

void func_020b231c(s32 arg0, s32 arg1, s8 arg2) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    sp8 = arg1;
    func_02001ff8(sp30);
    temp_r0 = func_020b223c(arg0, sp30, 1, 1, 0, 0xE10);
    if ((temp_r0 != -1) &&
        (temp_r4 = temp_r0 * 0x28, func_02001ff8(sp18, arg0 + 0x1A4 + temp_r4), func_020a2998(sp24, sp18, sp8),
         func_020c1cbc(sp10, sp24), func_02001970(spC, 0x24000), (func_020a4e40(sp10, spC) != 0))) {
        if (arg2 != 0) {
            temp_r1 = M2C_FIELD((arg0 + temp_r4), s32 *, 0x190);
            if (temp_r1 > -1) {
                func_020b23e0(arg0 + 0x80C + (0x7C * temp_r1));
                func_020b20ac(arg0, temp_r0);
            }
        }
        M2C_FIELD((arg0 + temp_r4), s8 *, 0x194) = arg2;
        if (arg2 != 0) {
            func_020af13c(arg0 + 0x1C, temp_r0);
            return;
        }
        func_020af1d4(arg0 + 0x1C, temp_r0);
    }
}
