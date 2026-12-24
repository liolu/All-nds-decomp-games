/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a20f8();              /* extern */
M2C_UNK func_020a21e4(); /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020acf1c();                    /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov098_02225b04();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov098_0222df28;
extern M2C_UNK data_ov098_0222e148;
extern M2C_UNK data_ov098_0222e438;

void func_ov098_02225f0c(s32 arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020a20f8(sp2C, func_020a1988(0));
    func_020b439c(&data_021ebfe8, 0x1F7, 0x64, 0x2710, sp2C, 0, 1);
    temp_r5 = func_020a1988(0);
    func_02001970(sp28, 0xA000);
    func_02001970(sp24, 0xB33);
    func_020a20b0(temp_r5, sp28, sp24);
    func_ov098_02225b04(arg0 + 0x50, 2);
    if (func_020a74d8() != 0) {
        func_020acf1c(func_ov098_02225b04(arg0 + 0x50, 2), 1);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov098_0222df28));
    func_020b61e8(&data_021ebfe2, 3, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov098_0222e148));
    func_020b61e8(&data_021ebfe2, 6, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e438));
    func_020a21e4(func_020a1988(0), 0xA, spC, 0, 1);
    func_02002a58(spC);
}
