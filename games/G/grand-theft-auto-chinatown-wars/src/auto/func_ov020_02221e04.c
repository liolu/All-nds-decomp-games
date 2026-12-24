/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov020_022211b0();                          /* extern */
M2C_UNK func_ov020_02221c78();                /* extern */
s32 func_ov020_022228e8();                          /* extern */
extern M2C_UNK data_ov020_022276f8;
extern M2C_UNK data_ov020_02227700;
extern M2C_UNK data_ov020_02227708;
extern M2C_UNK data_ov020_02227710;

void func_ov020_02221e04(void *arg0) {
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    M2C_UNK *var_r1;
    s32 temp_r1;

    if (func_ov020_022228e8() != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227710));
        return;
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov020_02227708));
    func_020a77b0(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    if (func_ov020_022211b0() != 0) {
        func_02001970(sp1C, 0xFFFFA000);
        var_r1 = sp1C;
    } else {
        func_02001970(sp18, 0x6000);
        var_r1 = sp18;
    }
    func_02001960(arg0 + 0xA0, var_r1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xA4) = func_020b7774(2, 5);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227700));
        func_02001968(sp14, arg0 + 0xB4);
        func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp14, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022276f8));
        func_02002008(sp8, 0x19);
        func_020a7600(arg0 + 0x1C, arg0 + 0x24, sp8, sp0);
        func_02002a58(sp0);
    }
    func_ov020_02221c78(arg0);
}
