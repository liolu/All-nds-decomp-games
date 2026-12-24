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
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa438();                         /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov051_022290ac();        /* extern */
M2C_UNK func_ov051_022290b8();              /* extern */
M2C_UNK func_ov051_022290d4();                   /* extern */
M2C_UNK func_ov051_02229148();                   /* extern */
M2C_UNK func_ov051_02229174();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d798;
extern M2C_UNK data_ov051_0222d8e0;
extern M2C_UNK data_ov051_0222ded0;

void func_ov051_02228f1c(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov051_022290ac(sp28, arg0 + 0x4D8);
    temp_r5 = func_020a74d8(sp28);
    func_02016c68(sp28);
    if (temp_r5 != 0) {
        func_ov051_022290b8(arg0 + 0x4D8, 1);
    }
    if (func_020aa570(arg0 + 0x6C) != 0) {
        func_020a1674(arg0 + 0x6C, 0);
        func_020a1664(arg0 + 0x6C, 0);
        func_020aa438(arg0 + 0x6C);
    }
    func_ov051_022290d4(arg0 + 0x42C);
    func_ov051_02229148(arg0 + 0x650);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020ac070(&data_021ec67c, 2);
    func_02002008(sp24, 6);
    func_020a3818(sp3C, &data_ov051_0222d8e0);
    func_020a1694(arg0 + 0x5C, sp3C, sp24);
    func_020a17e8(arg0 + 0x5C, 1, 0, 0, 0, 0);
    func_02002008(sp20, 0xA);
    func_020a3818(sp30, &data_ov051_0222d798);
    func_020a1694(arg0 + 0x1C, sp30, sp20);
    func_020a17e8(arg0 + 0x1C, 0, 0, 1, 0, 0);
    func_020a17e8(arg0 + 0x54, 1, 0, 0, 0, 0);
    func_020a1664(arg0 + 0x54, 1);
    func_020a854c(&data_021ec7a8, 0x4D5, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4E1, 0, 0xD2, 0, 1, 1, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_ov051_022290ac(sp18, arg0 + 0x4D8);
    func_020abf64(sp18, 1);
    func_02016c68(sp18);
    func_ov051_02229174(arg0 + 0x4D8);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222ded0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
