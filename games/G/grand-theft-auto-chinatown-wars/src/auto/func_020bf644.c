/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2998();   /* extern */
s32 func_020a4e40();            /* extern */
M2C_UNK func_020a671c();              /* extern */
s32 func_020b223c(); /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bf710(); /* extern */
M2C_UNK func_020c1cbc();        /* extern */

s32 func_020bf644(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    sp8 = arg3;
    func_02001ff8(sp48);
    temp_r0 = func_020b223c(arg0, sp48, 1, 1, 3, 0xE10);
    if (temp_r0 != -1) {
        temp_r4 = temp_r0 * 0x28;
        func_02001ff8(sp30, arg0 + 0x1A4 + temp_r4);
        func_020a2998(sp3C, sp30, arg1);
        func_020c1cbc(sp28, sp3C);
        func_02001970(sp24, 0x24000);
        if (func_020a4e40(sp28, sp24) != 0) {
            temp_r6 = arg0 + 0x190;
            if ((s32) * (s32 *) ((s8 *) temp_r6 + temp_r4) > -1) {
                func_020a671c(sp1C, arg2);
                func_020b7848(sp14, sp8);
                func_020a671c(spC, arg4);
                func_020bf710(arg0 + 0x80C + (0x7C * *(s32 *) ((s8 *) temp_r6 + temp_r4)), sp1C, sp14, spC);
                func_02002a58(spC);
                func_02016c74(sp14);
                func_02002a58(sp1C);
                return 1;
            }
        }
    }
    return 0;
}
