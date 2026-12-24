/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020b8494(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226490;

void func_ov094_02222350(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r7;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp30, arg0 + 0x1C);
        temp_r7 = func_020a74d8(sp30);
        func_02016c74(sp30);
        if (temp_r7 != 0) {
            func_020abcc4(sp28, arg0 + 0x1C);
            func_02002008(sp24, 1);
            func_020b8494(sp28, 1, 0x21, sp24);
            func_02016c74(sp28);
            if (arg1 != 0) {
                func_020abcc4(sp1C, arg0 + 0x1C);
                func_020b7d30(sp1C, 0x1E);
                func_02016c74(sp1C);
            } else {
                func_020abcc4(sp14, arg0 + 0x1C);
                func_020b7d30(sp14, 0xC);
                func_02016c74(sp14);
            }
        } else {
            func_020b400c(spC, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, spC, 0x20100000);
            func_020a2660(spC);
        }
    }
    if (arg2 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226490));
        func_02002008(sp8, 0x3C);
        func_020a7600(arg0 + 0x24, arg0 + 0x2C, sp8, sp0);
        func_02002a58(sp0);
    }
}
