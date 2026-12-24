/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_020a3818();
void func_020abd84();
void func_020abe24();
void func_020ad194();
void func_020abd2c();
void func_020a7004();
s32 func_ov073_02225068();
s32 func_ov073_02225d28();
s32 func_020a74d8();
void func_020abffc();
s32 func_ov073_02225070();
s32 func_ov073_02225d2c();
void func_020ad0b8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a6b2c();
void func_02002008();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020b7848();
s32 func_020abe58();
void func_ov073_02224fb4();
void func_02016c80();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_02230054;
extern M2C_UNK data_ov073_02230198;
extern M2C_UNK data_ov073_022301a4;
extern M2C_UNK data_ov073_022301b0;
extern M2C_UNK data_ov073_022301bc;
extern M2C_UNK data_ov073_022301e0;
extern M2C_UNK data_ov073_022301ec;
extern M2C_UNK data_ov073_02230210;
extern M2C_UNK data_ov073_02230264;
extern M2C_UNK data_ov073_02230270;
extern M2C_UNK data_ov073_0223027c;
extern M2C_UNK data_ov073_02230324;

void func_ov073_022258dc(s32 arg0) {
    s32 spEC[3];
    s32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    func_020a2e2c(1, 0);
    func_020a3818(spEC, &data_ov073_02230054);
    func_020abd84(&data_021ec67c, spEC, 1);
    func_020a3818(spE0, &data_ov073_022301a4);
    func_020abe24(&data_021ec67c, spE0, 1, 1);
    func_020a3818(spD4, &data_ov073_022301bc);
    func_020abe24(arg0 + 0x58, spD4, 0, 1);
    func_020ad194(arg0 + 0x58);
    func_020a3818(spC8, &data_ov073_022301b0);
    func_020abd2c(arg0 + 0x50, 0x13, 0, spC8, 0x122, 0, 1);
    func_020a3818(spBC, &data_ov073_02230198);
    func_020abd2c(arg0 + 0x48, 6, 6, spBC, 0x6E, 0, 1);
    func_020a7004(arg0 + 0x48, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a3818(spB0, &data_ov073_022301e0);
    func_020abd2c(func_ov073_02225068(arg0 + 0x60, 0), 0x13, 0, spB0, 0, 0, 1);
    func_020a3818(spA4, &data_ov073_022301ec);
    func_020abd2c(func_ov073_02225068(arg0 + 0x60, 1), 0x13, 0, spA4, 0, 0, 1);
    var_r5 = 0;
    if (func_ov073_02225d28(arg0 + 0x60) > 0) {
        temp_r4 = arg0 + 0x60;
        do {
            if (func_020a74d8(func_ov073_02225068(temp_r4, var_r5)) != 0) {
                func_020abffc(func_ov073_02225068(temp_r4, var_r5), 5, -1, 0);
                func_020a7004(func_ov073_02225068(temp_r4, var_r5), 1, 0, 0, 0, 0, 1, 0, 0, 0);
            }
            var_r5 += 1;
        } while (var_r5 < func_ov073_02225d28(temp_r4));
    }
    func_020a3818(sp98, &data_ov073_02230264);
    func_020abd2c(func_ov073_02225070(arg0 + 0x70, 0), 0x11, 0, sp98, 0, 0, 1);
    func_020a3818(sp8C, &data_ov073_02230270);
    func_020abd2c(func_ov073_02225070(arg0 + 0x70, 1), 0x11, 0, sp8C, 0, 0, 1);
    func_020a3818(sp80, &data_ov073_0223027c);
    func_020abd2c(func_ov073_02225070(arg0 + 0x70, 2), 0x11, 0, sp80, 0, 0, 1);
    var_r5_2 = 0;
    if (func_ov073_02225d2c(arg0 + 0x70) > 0) {
        temp_r4_2 = arg0 + 0x70;
        do {
            if (func_020a74d8(func_ov073_02225070(temp_r4_2, var_r5_2)) != 0) {
                func_020ad0b8(func_ov073_02225070(temp_r4_2, var_r5_2), 0xC, 0xC);
                func_020abffc(func_ov073_02225070(temp_r4_2, var_r5_2), 5, -1, 0);
                func_020a7004(func_ov073_02225070(temp_r4_2, var_r5_2), 1, 0, 0, 0, 0, 1, 0, 0, 0);
            }
            var_r5_2 += 1;
        } while (var_r5_2 < func_ov073_02225d2c(temp_r4_2));
    }
    func_020bcfa0(sp54, &data_021ebfe9, arg0 + 0x98, 0, 1, 0);
    func_020b785c(arg0 + 0xA0, sp54);
    func_02016c74(sp54);
    func_020a3818(sp74, &data_ov073_02230210);
    func_020a6d30(arg0 + 0xA0, sp74, 1, 0);
    func_020b40d4(arg0 + 0xA0, 0);
    func_020bd22c(sp4C, &data_021ebfe9, 0x8F, 0);
    func_020a68dc(arg0 + 0xA8, sp4C);
    func_02016cf4(sp4C);
    func_020a6b2c(sp44, arg0 + 0xA0);
    func_02002008(sp38, 2);
    func_02002008(sp3C, 0);
    func_02002008(sp40, 0);
    func_02001c34(sp68, sp40, sp3C, sp38);
    func_020a6fc0(arg0 + 0xA8, sp44, sp68, 2);
    func_020a6bcc(sp44);
    func_020bcdb4(sp30, &data_021ebfe9, 0xE, 0, 0);
    func_020abc28(func_ov073_02225068(arg0 + 0x88, 0), sp30);
    func_02016c68(sp30);
    func_020bcdb4(sp28, &data_021ebfe9, 0xE, 0, 0);
    func_020abc28(func_ov073_02225068(arg0 + 0x88, 1), sp28);
    func_02016c68(sp28);
    var_r5_3 = 0;
    if (func_ov073_02225d28(arg0 + 0x88) > 0) {
        temp_r4_3 = arg0 + 0x88;
        do {
            if (func_020a74d8(func_ov073_02225068(temp_r4_3, var_r5_3)) != 0) {
                func_020ad0b8(func_ov073_02225068(temp_r4_3, var_r5_3), 0, 1);
                func_020abffc(func_ov073_02225068(temp_r4_3, var_r5_3), 5, -1, 0);
                func_020a7004(func_ov073_02225068(temp_r4_3, var_r5_3), 1, 0, 0, 0, 0, 1, 0, 0, 0);
            }
            var_r5_3 += 1;
        } while (var_r5_3 < func_ov073_02225d28(temp_r4_3));
    }
    func_020b7848(sp20, arg0 + 0xA0);
    func_020abe58(func_ov073_02225068(arg0 + 0x88, 0), sp20, 0, 0);
    func_02016c74(sp20);
    func_020b7848(sp18, arg0 + 0xA0);
    func_020abe58(func_ov073_02225068(arg0 + 0x88, 1), sp18, 3, 0);
    func_02016c74(sp18);
    func_020a3818(sp5C, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, sp5C, 1);
    func_02016c80(arg0 + 0x38);
}
