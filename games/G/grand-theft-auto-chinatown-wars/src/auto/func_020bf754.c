/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2a98();        /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a7d60();              /* extern */
s32 func_020a7d90();                             /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020aa740();                         /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aa91c();                    /* extern */
M2C_UNK func_020aa9e0();              /* extern */
M2C_UNK func_020aaa64();                    /* extern */
s32 func_020b223c(); /* extern */
M2C_UNK func_020b77ac();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_020bf754(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;

    func_02001ff8(sp4C, arg2);
    temp_r7 = func_020b223c(arg1, sp4C, 1, 1, 3, 0xE10);
    func_020aa740(arg0);
    if (temp_r7 != -1) {
        temp_r4 = arg1 + 0x188;
        temp_r6 = temp_r7 * 0x28;
        func_020b77ac(sp2C, func_020a7d90(temp_r4 + temp_r6));
        func_02001c44(sp64);
        func_02002010(&sp64[2], 0);
        func_02001970(sp20, 0x3800);
        func_020a4e64(sp24, sp2C, sp20);
        func_020a2a98(sp64, sp24);
        func_02001970(sp14, 0x3800);
        func_020a4e64(sp18, sp30, sp14);
        func_020a2a98(&sp64[1], sp18);
        func_020a7d60(spC, temp_r4 + temp_r6);
        func_020aa640(sp40, spC);
        func_020a2998(sp58, sp40, sp64);
        func_020a17c8(spC);
        func_020a7edc(sp34, &data_021ec7a8, sp58, 5, 1);
        func_020aa8d0(arg0, sp34);
        func_020aa800(sp34);
        func_020aaa64(arg0, func_020a7d90(temp_r4 + temp_r6) - 0xB4);
        func_02002008(sp8, 5);
        func_020aa9e0(arg0, sp8);
        func_020aa91c(arg0, 0);
    }
}
