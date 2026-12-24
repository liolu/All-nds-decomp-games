/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
s32 func_ov011_02222e74();                          /* extern */
extern M2C_UNK data_ov011_02226f08;
extern M2C_UNK data_ov011_02226f10;

void func_ov011_02222d24(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    if (func_ov011_02222e74() == 0) {
        return;
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02002008(sp38, -5);
        func_02001c34(sp60, sp38, sp34, sp30);
        func_020a6e68(sp6C, arg0 + 0x30, sp60);
        func_02001c54(arg0 + 0x24, sp6C);
        func_02002008(sp28, 1);
        func_02002008(sp2C, 0x28);
        func_020b7f50(arg0 + 0x1C, arg0 + 0x24, 0, 1, 0x21, sp2C, sp28);
        func_020a6cf8(sp48, arg0 + 0x30);
        func_020a6cf8(sp3C, arg0 + 0x1C);
        func_020a2998(sp54, sp48, sp3C);
        func_020a2990(sp24, sp54);
        func_02001970(sp20, 0x14000);
        if (func_020a1590(sp24, sp20) != 0) {
            func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
        } else {
            func_020b7d30(arg0 + 0x1C, func_020b780c(0x28));
        }
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov011_02226f10));
        func_02002008(sp1C, 0xA);
        func_020a7650(arg0 + 0x30, arg0 + 0x24, sp1C, sp14);
        func_02002a58(sp14);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov011_02226f08));
    func_020a77b0(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
