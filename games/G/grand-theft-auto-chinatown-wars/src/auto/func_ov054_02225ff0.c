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
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bf734(); /* extern */
M2C_UNK func_ov054_0222546c();     /* extern */
M2C_UNK func_ov054_022255bc();     /* extern */
M2C_UNK func_ov054_02225ee4();     /* extern */
M2C_UNK func_ov054_02225f68();                /* extern */
M2C_UNK func_ov054_02226304();                   /* extern */
M2C_UNK func_ov054_02226360(); /* extern */
M2C_UNK func_ov054_022263ec();     /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228708;
extern M2C_UNK data_ov054_02228774;
extern M2C_UNK data_ov054_02228780;
extern M2C_UNK data_ov054_02228ae8;
extern M2C_UNK data_ov054_02228af0;
extern M2C_UNK data_ov054_02228af8;
extern M2C_UNK data_ov054_02228b00;
extern M2C_UNK data_ov054_02228b08;
extern M2C_UNK data_ov054_02228db8;

void func_ov054_02225ff0(void *arg0) {
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp84[5];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp70[1];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r4_2;

    func_ov054_02226304(arg0 + 0x250);
    func_020a723c(arg0 + 0x1C8, 0);
    if (func_020aa570(arg0 + 0x1C) == 0) {
        func_020a3818(spC8, &data_ov054_02228708);
        func_020bf734(spBC, &data_021ebfe9, spC8);
        func_020aa8d0(arg0 + 0x1C, spBC);
        func_020aa800(spBC);
    }
    func_020aa758(spA4, arg0 + 0x1C);
    func_020a3818(spB0, &data_ov054_02228708);
    func_020a8108(&data_021ec7a8, spB0, 0, 0x4D0, 7, spA4);
    func_020aa800(spA4);
    func_01fff558(sp84, arg0, *(PAIR8 *) (&data_ov054_02228db8));
    func_ov054_02225ee4(arg0, sp84);
    func_02002a58(sp84);
    func_020a3818(&sp84[2], &data_ov054_02228780);
    func_020a3818(sp98, &data_ov054_02228774);
    func_ov054_02226360(arg0 + 0x3A4, sp98, &sp84[2]);
    if (M2C_FIELD(arg0, u8 *, 0x3BA) != 0) {
        func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x3BA) = 0U;
    } else {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp7C, arg0, *(PAIR8 *) (&data_ov054_02228b08));
    func_020ace18(&data_021ec67c, sp7C);
    func_02002a58(sp7C);
    func_020a6b2c(sp74, &data_021ec67c);
    func_02001970(sp70, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x3A4, sp74, sp70);
    func_020a6bcc(sp74);
    if (temp_r4 != 0) {
        func_ov054_02225f68(arg0);
    } else {
        func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov054_02228b00));
        func_020a7770(&data_021ec67c, arg0 + 0x3A4, sp68);
        func_02002a58(sp68);
    }
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov054_02228af8));
        func_020a75c0(arg0 + 0x1C8, sp60);
        func_02002a58(sp60);
    }
    func_ov054_022255bc(sp58, arg0 + 0x88);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp58) != 0) {
        func_ov054_022255bc(sp50, arg0 + 0x88);
        var_r6 = 1;
        if (func_020a6f30(sp50) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp50);
    }
    func_02016c68(sp58);
    if (var_r4 != 0) {
        func_ov054_022255bc(sp48, arg0 + 0x88);
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov054_02228af0));
        func_02002008(sp44, 0x64);
        func_020a7600(sp48, &data_021ec67c, sp44, sp3C);
        func_02002a58(sp3C);
        func_02016c68(sp48);
    }
    func_ov054_022255bc(sp34, arg0 + 0x128);
    var_r6_2 = 0;
    var_r4_2 = 0;
    if (func_020a74d8(sp34) != 0) {
        func_ov054_022255bc(sp2C, arg0 + 0x128);
        var_r6_2 = 1;
        if (func_020a6f30(sp2C) != 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        func_02016c68(sp2C);
    }
    func_02016c68(sp34);
    if (var_r4_2 != 0) {
        func_ov054_022255bc(sp24, arg0 + 0x128);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228ae8));
        func_02002008(sp20, 0x64);
        func_020a7600(sp24, &data_021ec67c, sp20, sp18);
        func_02002a58(sp18);
        func_02016c68(sp24);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3B5) == 0) {
        func_ov054_0222546c(sp10, arg0 + 0x394);
        func_ov054_022263ec(arg0 + 0x26C, sp10);
        func_020b01b8(sp10);
        M2C_FIELD(arg0, u8 *, 0x3B5) = 1U;
    }
}
