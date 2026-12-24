/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
s32 func_ov050_02225654();               /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b160;
extern M2C_UNK data_ov050_0222b168;
extern M2C_UNK data_ov050_0222b1d0;
extern M2C_UNK data_ov050_0222b1e8;
extern M2C_UNK data_ov050_0222b210;
extern M2C_UNK data_ov050_0222b220;
extern M2C_UNK data_ov050_0222b398;
extern M2C_UNK data_ov050_0222b650;
extern M2C_UNK data_ov050_0222b658;

void func_ov050_022259d8(void *arg0) {
    s32 sp58[2];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov050_02225654(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov050_0222b1e8));
        func_020a75c0(func_ov050_02225654(arg0 + 0x1C, 0), sp58);
        func_02002a58(sp58);
        if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
            func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov050_0222b1d0));
            func_02002008(sp54, 0xAA);
            func_020a7600(func_ov050_02225654(arg0 + 0x1C, 0), &data_021ec67c, sp54, sp4C);
            func_02002a58(sp4C);
        } else {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov050_0222b160));
            func_02002008(sp48, 0x64);
            func_020a7600(func_ov050_02225654(arg0 + 0x1C, 0), &data_021ec67c, sp48, sp40);
            func_02002a58(sp40);
        }
    }
    func_ov050_02225654(arg0 + 0x1C, 1);
    if (func_020a74d8() != 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov050_0222b210));
        func_020a75c0(func_ov050_02225654(arg0 + 0x1C, 1), sp38);
        func_02002a58(sp38);
        if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
            func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov050_0222b168));
            func_02002008(sp34, 0x7D);
            func_020a7600(func_ov050_02225654(arg0 + 0x1C, 1), &data_021ec67c, sp34, sp2C);
            func_02002a58(sp2C);
        } else {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov050_0222b220));
            func_02002008(sp28, 0x4B);
            func_020a7600(func_ov050_02225654(arg0 + 0x1C, 1), &data_021ec67c, sp28, sp20);
            func_02002a58(sp20);
        }
    }
    func_ov050_02225654(arg0 + 0x1C, 2);
    if (func_020a74d8() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov050_0222b398));
        func_020a75c0(func_ov050_02225654(arg0 + 0x1C, 2), sp18);
        func_02002a58(sp18);
        if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b658));
            func_02002008(sp14, 0x96);
            func_020a7600(func_ov050_02225654(arg0 + 0x1C, 2), &data_021ec67c, sp14, spC);
            func_02002a58(spC);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b650));
        func_02002008(sp8, 0x4B);
        func_020a7600(func_ov050_02225654(arg0 + 0x1C, 2), &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
