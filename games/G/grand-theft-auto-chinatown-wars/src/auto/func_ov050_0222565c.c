/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b83e0(); /* extern */
s32 func_ov050_02225654();               /* extern */
M2C_UNK func_ov050_022259d8();                /* extern */
extern M2C_UNK data_ov050_0222a0c4;
extern M2C_UNK data_ov050_0222b2b8;

void func_ov050_0222565c(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x7C) = 1;
    func_ov050_022259d8(arg0);
    func_ov050_02225654(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_02002008(sp30, 1);
        func_02002008(sp34, 0x28);
        func_020a3818(sp44, &data_ov050_0222a0c4);
        func_020b7f50(func_ov050_02225654(arg0 + 0x1C, 0), sp44, 1, 1, 0x20000021, sp34, sp30);
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 0), 0x78);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov050_0222b2b8));
        func_020a3818(sp38, &data_ov050_0222a0c4);
        temp_r5 = func_ov050_02225654(arg0 + 0x1C, 0);
        func_02001970(sp2C, 0xA000);
        func_020a7674(temp_r5, sp38, sp2C, sp24);
        func_02002a58(sp24);
    }
    func_ov050_02225654(arg0 + 0x1C, 1);
    if (func_020a74d8() != 0) {
        func_020b400c(sp1C, func_ov050_02225654(arg0 + 0x1C, 0));
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020b83e0(func_ov050_02225654(arg0 + 0x1C, 1), sp1C, 1, 0, 0x20000021, sp18, sp14);
        func_020a2660(sp1C);
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 1), 0x78);
    }
    func_ov050_02225654(arg0 + 0x1C, 2);
    if (func_020a74d8() != 0) {
        func_020b400c(spC, func_ov050_02225654(arg0 + 0x1C, 0));
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020b83e0(func_ov050_02225654(arg0 + 0x1C, 2), spC, 1, 0, 0x20000021, sp18, sp14);
        func_020a2660(spC);
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 2), 0x78);
    }
}
