/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                                /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aaa54();                    /* extern */
s32 func_ov052_0222235c();                  /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov052_022239f0(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_ov052_0222235c(arg0 + 0x2C, 0);
    if (func_020aa570() != 0) {
        func_020aaa54(func_ov052_0222235c(arg0 + 0x2C, 0), 1);
    }
    func_ov052_0222235c(arg0 + 0x2C, 1);
    if (func_020aa570() == 0) {
        func_020a6b2c(spC, arg0 + 0x1C);
        func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(func_ov052_0222235c(arg0 + 0x2C, 1), sp20);
        func_020aa800(sp20);
        func_020a6bcc(spC);
        func_020aa758(sp14, func_ov052_0222235c(arg0 + 0x2C, 1));
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp14, 9, 2, sp8, 0);
        func_020aa800(sp14);
    }
}
