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
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov089_02222e9c();                   /* extern */
M2C_UNK func_ov089_02222ffc();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov089_02229108;
extern M2C_UNK data_ov089_022291b0;
extern M2C_UNK data_ov089_0222a0a0;
extern M2C_UNK data_ov089_0222a0a8;

void func_ov089_02222ed8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020b7cc0(arg0 + 0x48, 0);
        func_020a3818(sp44, &data_ov089_02229108);
        func_ov089_02222ffc(spC, 0x1000);
        func_020a7958(&data_021ebfe7, sp44, 4, spC, 0, 0);
    }
    if (func_020a74d8(arg0 + 0x98) != 0) {
        if (func_020a6f30(arg0 + 0x98) != 0) {
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov089_0222a0a8));
            func_020a75c0(arg0 + 0x98, sp24);
            func_02002a58(sp24);
        } else {
            func_ov089_02222e9c(arg0);
        }
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b7dd0(arg0 + 0x1C, 1);
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x50));
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020a3818(sp38, &data_ov089_022291b0);
        func_020b7f50(arg0 + 0x1C, sp38, 1, 1, 0x20000000, sp20, sp1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_0222a0a0));
        func_020a3818(sp2C, &data_ov089_022291b0);
        func_02001970(sp18, 0x3000);
        func_020a7674(arg0 + 0x1C, sp2C, sp18, sp10);
        func_02002a58(sp10);
    }
}
