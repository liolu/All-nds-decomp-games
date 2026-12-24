/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a77b0();        /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov051_022293e8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222de80;
extern M2C_UNK data_ov051_0222de88;

void func_ov051_0222950c(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov051_022293e8(sp24, arg0 + 0x42C);
    temp_r5 = func_020a74d8(sp24);
    func_02016cf4(sp24);
    if (temp_r5 != 0) {
        func_ov051_022293e8(sp1C, arg0 + 0x42C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov051_0222de88));
        func_020a77b0(sp1C, sp14);
        func_02002a58(sp14);
        func_02016cf4(sp1C);
    }
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5_2 = func_020aa5f0(arg0 + 0x44, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5_2 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222de80));
        func_020a7790(&data_021ec67c, arg0 + 0x44, sp0);
        func_02002a58(sp0);
    }
}
