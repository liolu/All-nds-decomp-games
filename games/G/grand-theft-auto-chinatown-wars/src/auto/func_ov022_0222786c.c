/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();        /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_ov022_02222934(); /* extern */
M2C_UNK func_ov022_02226a78();     /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov022_0222786c(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r5;

    func_020a6cf8(sp48, &data_021ec67c);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov022_02226a78(spC, arg0 + 0x20);
            func_02001ff8(sp3C, sp48);
            func_020a6cf8(sp30, spC);
            func_ov022_02222934(sp14, sp3C, sp30);
            func_02001970(sp8, 0x28000);
            temp_r5 = func_020a15a0(sp14, sp8);
            func_020a4e24(spC);
            if (temp_r5 != 0) {
                return 1;
            }
        case 2:
            func_02001ff8(sp18, arg0 + 0x54);
            func_02001ff8(sp24, sp48);
            func_ov022_02222934(sp4, sp24, sp18);
            func_02001970(sp0, 0x28000);
            if (func_020a15a0(sp4, sp0) != 0) {
                return 1;
            }
        default:
            return 0;
    }
}
