/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_020b8bb8();              /* extern */
s32 func_ov025_02221d90();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02225268;
extern M2C_UNK data_ov025_02225270;
extern M2C_UNK data_ov025_02225278;

void func_ov025_02221a90(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_ov025_02221d90() != 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov025_02225278));
        func_020a75c0(arg0 + 0x1C, sp2C);
        func_02002a58(sp2C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov025_02225270));
        func_020a76a8(arg0 + 0x1C, sp24);
        func_02002a58(sp24);
        func_020b400c(sp1C, &data_021ec67c);
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020b83e0(arg0 + 0x1C, sp1C, 1, 1, 0x20004031, sp18, sp14);
        func_020a2660(sp1C);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov025_02225268));
        func_020b8bb8(arg0 + 0x1C, spC);
        func_02002a58(spC);
    }
}
