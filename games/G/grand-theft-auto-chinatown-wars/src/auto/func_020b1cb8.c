/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2aa8();            /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020afb2c();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();         /* extern */
s32 func_020b7be4();                       /* extern */
M2C_UNK func_020b7cc0();              /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020b7dec();              /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b884c();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b1cb8(s32 arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r5;

    func_020afb2c(sp30, arg0);
    func_020abcc4(sp1C, &data_021ec67c);
    if ((func_020a74d8(sp1C) != 0) && (func_020a6f30(sp1C) != 0)) {
        if (func_020b7be4(sp1C) <= 0x1E) {
            func_020b7cc0(sp1C, 0x23);
        }
        func_020b7dec(sp1C, 0);
        func_020adaa8(&data_021ec67c, 1, 1);
        func_020b400c(sp14, sp1C);
        func_02001ff8(sp24, sp30);
        if (func_020a2aa8(sp24, sp14) == 2) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a2660(sp14);
        if (var_r5 != 0) {
            func_02002008(spC, 1);
            func_02002008(sp10, 0x28);
            func_020b7f50(sp1C, sp30, 0, 0, 0, sp10, spC);
            func_020b7d30(sp1C, 6);
        } else {
            func_020b884c(sp1C, 8, 0x1E);
        }
        func_020b61e8(&data_021ebfe2, 0x3C, arg1);
    }
    func_02016c74(sp1C);
}
