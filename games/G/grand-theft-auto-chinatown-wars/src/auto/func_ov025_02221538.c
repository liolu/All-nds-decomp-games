/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_020b8bb8();              /* extern */
s32 func_ov025_02221a6c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_022250f8;
extern M2C_UNK data_ov025_022252a0;
extern M2C_UNK data_ov025_022252b0;
extern M2C_UNK data_ov025_022252b8;

void func_ov025_02221538(s32 arg0) {
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov025_02221a6c() != 0) {
        func_02002008(sp24, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x20006021, sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov025_022252b8));
        func_020a75c0(arg0 + 0x1C, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov025_022252b0));
        func_020a76a8(arg0 + 0x1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov025_022250f8));
        func_020b8bb8(arg0 + 0x1C, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov025_022252a0));
        func_02001970(sp8, 0xFA000);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
