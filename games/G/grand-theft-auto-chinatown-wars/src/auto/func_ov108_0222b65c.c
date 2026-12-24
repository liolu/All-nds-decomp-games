/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a69a8();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov108_02226a64();        /* extern */
s32 func_ov108_02226a70();                  /* extern */
M2C_UNK func_ov108_02226a9c();        /* extern */
s32 func_ov108_02226aa8();                  /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_022285d0();        /* extern */
s32 func_ov108_022293c8();                  /* extern */
M2C_UNK func_ov108_022299f4();             /* extern */
s32 *func_ov108_022299f8();           /* extern */
M2C_UNK func_ov108_02229a00();             /* extern */
M2C_UNK func_ov108_02229a24();             /* extern */
s32 func_ov108_02229a3c();            /* extern */
M2C_UNK func_ov108_02229a60(); /* extern */
M2C_UNK func_ov108_02229a88();                      /* extern */
M2C_UNK func_ov108_02229b10();   /* extern */
M2C_UNK func_ov108_02229b20();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern s32 data_ov108_0222cf7c;
extern s32 data_ov108_0222d28c;
extern M2C_UNK data_ov108_0222d30c;
extern s32 data_ov108_0222d3b4;
extern M2C_UNK data_ov108_0222d3dc;
extern M2C_UNK data_ov108_0222d580;
extern M2C_UNK data_ov108_0222d810;

void func_ov108_0222b65c(s32 arg0) {
    s32 sp98[4];
    s32 sp78[8];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18;
    M2C_UNK *var_r7;
    M2C_UNK *var_r7_2;
    M2C_UNK *var_r7_3;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 *var_r6_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_ov108_02227778(sp4C, arg0 + 0x2C);
    func_020a7004(sp4C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
    func_02016c68(sp4C);
    func_ov108_022276cc(sp44, arg0 + 0x2C);
    func_020a7004(sp44, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_02016c74(sp44);
    func_ov108_022299f4(sp98);
    *func_ov108_022299f8(sp98, 0) = 3;
    *func_ov108_022299f8(sp98, 1) = 0x15;
    *func_ov108_022299f8(sp98, 2) = 0x11;
    *func_ov108_022299f8(sp98, 3) = 9;
    func_ov108_02229a00(sp78);
    func_020b01d8(func_ov108_02229a3c(sp78, 0), arg0 + 0x360);
    func_020b01d8(func_ov108_02229a3c(sp78, 1), arg0 + 0x368);
    func_020b01d8(func_ov108_02229a3c(sp78, 2), arg0 + 0x370);
    func_020b01d8(func_ov108_02229a3c(sp78, 3), arg0 + 0x378);
    var_r7 = &data_ov108_0222d3dc;
    var_r6 = &data_ov108_0222d28c;
    var_r4 = 0;
    do {
        func_ov108_022285d0(sp3C, func_ov108_02229a3c(sp78, var_r4));
        func_020a3818(sp6C, var_r7);
        sp18 = func_ov108_02226a70(arg0 + 0x380, var_r4);
        func_ov108_02229a60(sp18, sp3C, sp6C, *var_r6, 0xFF, *func_ov108_022299f8(sp98, var_r4), 0x64);
        func_020b01b8(sp3C);
        func_ov108_02226a70(arg0 + 0x380, var_r4);
        func_ov108_02229a88();
        func_ov108_02226a64(sp34, func_ov108_02226a70(arg0 + 0x380, var_r4));
        func_020a7004(sp34, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_02016c74(sp34);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 4);
    var_r7_2 = &data_ov108_0222d580;
    var_r6_2 = &data_ov108_0222d3b4;
    var_r4_2 = 0;
    do {
        func_020a3818(sp60, var_r7_2);
        func_ov108_02229b10(func_ov108_02226aa8(arg0 + 0x108, var_r4_2), sp60, *var_r6_2);
        func_ov108_02226aa8(arg0 + 0x108, var_r4_2);
        func_ov108_02229b20();
        func_ov108_02226a9c(sp2C, func_ov108_02226aa8(arg0 + 0x108, var_r4_2));
        func_020a7004(sp2C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016cf4(sp2C);
        var_r4_2 += 1;
        var_r7_2 = (M2C_UNK *) ((s8 *) var_r7_2 + 0xC);
        var_r6_2 = (s32 *) ((s8 *) var_r6_2 + 4);
    } while (var_r4_2 < 0xA);
    func_020bd22c(sp24, &data_021ebfe9, 6, 0);
    func_020a68dc(func_ov108_022293c8(arg0 + 0xC78, 0), sp24);
    func_02016cf4(sp24);
    func_020a69a8(func_ov108_022293c8(arg0 + 0xC78, 0), 8);
    func_020bd22c(sp1C, &data_021ebfe9, 0x5D, 0);
    func_020a68dc(func_ov108_022293c8(arg0 + 0xC78, 1), sp1C);
    func_02016cf4(sp1C);
    var_r7_3 = &data_ov108_0222d30c;
    var_r6_3 = &data_ov108_0222cf7c;
    var_r4_3 = 0;
    do {
        func_020a3818(sp54, var_r7_3);
        func_020a6d30(func_ov108_022293c8(arg0 + 0xC78, var_r4_3), sp54, 0, 0);
        func_020b40d4(func_ov108_022293c8(arg0 + 0xC78, var_r4_3), *var_r6_3);
        func_020a690c(func_ov108_022293c8(arg0 + 0xC78, var_r4_3), 0x32);
        var_r4_3 += 1;
        var_r7_3 = (M2C_UNK *) ((s8 *) var_r7_3 + 0xC);
        var_r6_3 = (s32 *) ((s8 *) var_r6_3 + 4);
    } while (var_r4_3 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222d810));
    func_ov108_02229a24(sp78);
}
