/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ac5a4();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov020_02221994();        /* extern */
s32 func_ov020_0222566c();                          /* extern */
M2C_UNK func_ov020_0222569c();             /* extern */
extern M2C_UNK data_ov020_022277b8;
extern M2C_UNK data_ov020_022277c0;
extern M2C_UNK data_ov020_022277c8;

void func_ov020_022218e0(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = func_ov020_0222566c();
    func_ov020_02221994(sp2C, temp_r0);
    func_020b400c(sp24, sp2C);
    func_020ac5a4(arg0 + 0x1C, sp24, 0x63100000);
    func_020a2660(sp24);
    func_02016c68(sp2C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov020_022277c8));
    func_020a77b0(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    func_ov020_02221994(sp14, temp_r0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_022277c0));
    func_02002008(sp10, 2);
    func_020a7628(arg0 + 0x1C, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_02016c68(sp14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022277b8));
    func_ov020_0222569c(sp0);
    func_02002a58(sp0);
}
