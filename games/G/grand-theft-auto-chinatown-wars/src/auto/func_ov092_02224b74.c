/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bcfa0(); /* extern */
s32 func_ov092_02222fec();                  /* extern */
s32 func_ov092_02222ff4();                  /* extern */
s32 func_ov092_02222ffc();                  /* extern */
M2C_UNK func_ov092_02224ea8(); /* extern */
s32 func_ov092_02224fc8();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov092_02225ec0;
extern s32 data_ov092_02225f34;
extern s32 data_ov092_02225f4c;
extern M2C_UNK data_ov092_02225f5c;
extern M2C_UNK data_ov092_02225f8c;
extern M2C_UNK data_ov092_02225fb0;
extern M2C_UNK data_ov092_02226420;
extern M2C_UNK data_ov092_02226428;
extern M2C_UNK data_ov092_02226430;
extern M2C_UNK data_ov092_02226438;
extern M2C_UNK data_ov092_02226440;

void func_ov092_02224b74(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28;
    s32 sp24;
    s32 sp20;
    M2C_UNK *sp1C;
    M2C_UNK *sp18;
    M2C_UNK *sp14;
    M2C_UNK *sp10;
    s32 spC;
    s32 sp8;
    s32 *var_r7;
    s32 *var_r7_2;
    s32 *var_r7_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    sp8     = arg0;
    sp14    = &data_ov092_02225fb0;
    var_r7  = &data_ov092_02225f4c;
    sp20    = arg0;
    spC     = arg1;
    sp10    = arg2;
    var_r5  = 0;
    sp20    = arg0 + 0x6C;
    temp_r4 = sp8 + 0x1C;
    do {
        func_020bceb8(sp84, &data_021ebfe9, 0xA, 0);
        func_020abc28(func_ov092_02222ff4(temp_r4, var_r5), sp84);
        func_02016c68(sp84);
        func_020a3818(spA4, sp14);
        func_020abd84(func_ov092_02222ff4(temp_r4, var_r5), spA4, 1);
        func_020abdb8(func_ov092_02222ff4(temp_r4, var_r5), *var_r7);
        func_020a723c(func_ov092_02222ff4(temp_r4, var_r5), 1);
        func_020acb28(func_ov092_02222ff4(temp_r4, var_r5), 1);
        func_020a75ac(func_ov092_02222ff4(temp_r4, var_r5), 1);
        func_020a6f74(func_ov092_02222ff4(temp_r4, var_r5), 1);
        func_020a6b2c(sp7C, func_ov092_02222ff4(temp_r4, var_r5));
        func_01fff558(sp74, sp8, *(PAIR8 *) (&data_ov092_02226440));
        func_ov092_02224ea8(func_ov092_02222fec(sp20, var_r5), sp7C, sp74);
        func_02002a58(sp74);
        func_020a6bcc(sp7C);
        var_r5 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp14   = (M2C_UNK *) ((s8 *) sp14 + 0xC);
    } while (var_r5 < 4);
    sp18      = &data_ov092_02225f5c;
    var_r7_2  = &data_ov092_02225ec0;
    sp24      = sp8;
    var_r5_2  = 0;
    sp24      = sp8 + 0x6C;
    temp_r4_2 = sp8 + 0x3C;
    do {
        func_020bcdb4(sp6C, &data_021ebfe9, 1, 4, 0);
        func_020abc28(func_ov092_02222ffc(temp_r4_2, var_r5_2), sp6C);
        func_02016c68(sp6C);
        func_020a3818(sp98, sp18);
        func_020abd84(func_ov092_02222ffc(temp_r4_2, var_r5_2), sp98, 1);
        func_020abdb8(func_ov092_02222ffc(temp_r4_2, var_r5_2), *var_r7_2);
        func_020a723c(func_ov092_02222ffc(temp_r4_2, var_r5_2), 1);
        func_020a75ac(func_ov092_02222ffc(temp_r4_2, var_r5_2), 2);
        func_020a6f74(func_ov092_02222ffc(temp_r4_2, var_r5_2), 1);
        func_020a6b2c(sp64, func_ov092_02222ffc(temp_r4_2, var_r5_2));
        func_01fff558(sp5C, sp8, *(PAIR8 *) (&data_ov092_02226438));
        func_ov092_02224ea8(func_ov092_02222fec(sp24, var_r5_2 + 4), sp64, sp5C);
        func_02002a58(sp5C);
        func_020a6bcc(sp64);
        var_r5_2 += 1;
        var_r7_2 = (s32 *) ((s8 *) var_r7_2 + 4);
        sp18     = (M2C_UNK *) ((s8 *) sp18 + 0xC);
    } while (var_r5_2 < 2);
    sp1C      = &data_ov092_02225f8c;
    var_r7_3  = &data_ov092_02225f34;
    sp28      = sp8;
    var_r5_3  = 0;
    sp28      = sp8 + 0x6C;
    temp_r4_3 = sp8 + 0x4C;
    do {
        func_020bcfa0(sp54, &data_021ebfe9, spC, 0, 1, 0);
        func_020b785c(func_ov092_02224fc8(temp_r4_3, var_r5_3), sp54);
        func_02016c74(sp54);
        func_020a3818(sp8C, sp1C);
        func_020a6d30(func_ov092_02224fc8(temp_r4_3, var_r5_3), sp8C, 0, 0);
        func_020b40d4(func_ov092_02224fc8(temp_r4_3, var_r5_3), *var_r7_3);
        func_020a723c(func_ov092_02224fc8(temp_r4_3, var_r5_3), 1);
        func_020a75ac(func_ov092_02224fc8(temp_r4_3, var_r5_3), 2);
        func_020a6f74(func_ov092_02224fc8(temp_r4_3, var_r5_3), 1);
        func_020a6b2c(sp4C, func_ov092_02224fc8(temp_r4_3, var_r5_3));
        func_01fff558(sp44, sp8, *(PAIR8 *) (&data_ov092_02226430));
        func_ov092_02224ea8(func_ov092_02222fec(sp28, var_r5_3 + 6), sp4C, sp44);
        func_02002a58(sp44);
        func_020a6bcc(sp4C);
        var_r5_3 += 1;
        var_r7_3 = (s32 *) ((s8 *) var_r7_3 + 4);
        sp1C     = (M2C_UNK *) ((s8 *) sp1C + 0xC);
    } while (var_r5_3 < 3);
    func_020b7dd0(func_ov092_02224fc8(sp8 + 0x4C, 0), 1);
    func_020b7dd0(func_ov092_02224fc8(sp8 + 0x4C, 2), 1);
    func_020b785c(sp8 + 0x64, sp10);
    func_020a6b2c(sp3C, sp8 + 0x64);
    func_01fff558(sp34, sp8, *(PAIR8 *) (&data_ov092_02226428));
    func_ov092_02224ea8(func_ov092_02222fec(sp8 + 0x6C, 9), sp3C, sp34);
    func_02002a58(sp34);
    func_020a6bcc(sp3C);
    func_01fff558(sp2C, sp8, *(PAIR8 *) (&data_ov092_02226420));
    func_020adb90(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
}
