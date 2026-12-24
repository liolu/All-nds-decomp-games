/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020abe24();
s32 func_020a74d8();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
s32 func_020a6f30();
void func_020a719c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b89f4();
void func_020ad194();
void func_020abdb8();
void func_020a7004();
void func_020a71f4();
void func_020a72ac();
void func_02016c80();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov078_0222fd90;
extern s32 data_ov078_0222fda0;
extern s32 data_ov078_0222ff28;
extern M2C_UNK data_ov078_0222ff70;
extern M2C_UNK data_ov078_0222ff94;
extern s32 data_ov078_02230130;
extern M2C_UNK data_ov078_022301a4;
extern M2C_UNK data_ov078_0223024c;
extern M2C_UNK data_ov078_02230258;
extern M2C_UNK data_ov078_02230370;
extern M2C_UNK data_ov078_02230684;

void func_ov078_02228848(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp18;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r6_3;
    s32 var_r7;
    s32 var_r7_2;

    sp18 = arg0;
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {

    } else {
        func_020a3818(sp74, &data_ov078_0222ff94);
        func_020abe24(&data_021ec67c, sp74, 1, 1);
        func_020a3818(sp68, &data_ov078_0222ff70);
        func_020abe24(sp18 + 0x3C, sp68, 1, 1);
        func_020a3818(sp5C, &data_ov078_0223024c);
        func_020abe24(sp18 + 0x4C, sp5C, 1, 1);
        func_020a3818(sp50, &data_ov078_02230258);
        func_020abe24(sp18 + 0x54, sp50, 1, 1);
        var_r7 = 0;
        do {
            if (func_020a74d8((sp18 + 0x5C + var_r7 * 8)) != 0) {
                if (var_r7 < 2) {
                    func_020a3818(sp44, ((M2C_UNK *) ((s8 *) &data_ov078_022301a4 + var_r7 * 0xC)));
                    func_020a6d30((sp18 + 0x5C + var_r7 * 8), sp44, 0, 0);
                    func_020b40d4((sp18 + 0x5C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov078_0222fd90 + var_r7 * 4)));
                    func_020b7cc0((sp18 + 0x5C + var_r7 * 8), 0);
                    if (func_020a6f30((sp18 + 0x5C + var_r7 * 8)) != 0) {
                        func_020a719c((sp18 + 0x5C + var_r7 * 8), 1);
                    }
                } else {
                    func_020a3818(sp38, ((M2C_UNK *) ((s8 *) &data_ov078_02230370 + var_r7 * 0xC)));
                    func_020a6d30((sp18 + 0x5C + var_r7 * 8), sp38, 0, 0);
                    func_020b40d4((sp18 + 0x5C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov078_0222ff28 + var_r7 * 4)));
                }
            }
            var_r7 += 1;
        } while (var_r7 < 3);
        var_r7_2 = 0;
        do {
            if (func_020a74d8((sp18 + 0xFC + var_r7_2 * 8)) == 0) {
                func_020bcfa0(sp24, &data_021ebfe9, sp18 + 0x10C, 0, 1, 0);
                func_020b785c((sp18 + 0xFC + var_r7_2 * 8), sp24);
                func_02016c74(sp24);
            }
            func_020b89f4((sp18 + 0xFC + var_r7_2 * 8));
            func_020a3818(sp2C, ((M2C_UNK *) ((s8 *) &data_ov078_02230684 + var_r7_2 * 0xC)));
            func_020a6d30((sp18 + 0xFC + var_r7_2 * 8), sp2C, 0, 0);
            func_020b40d4((sp18 + 0xFC + var_r7_2 * 8), *((s32 *) ((s8 *) &data_ov078_02230130 + var_r7_2 * 4)));
            var_r7_2 += 1;
        } while (var_r7_2 < 2);
    }
    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, 0);
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020ad194(sp18 + 0x3C);
    func_020abdb8(sp18 + 0x3C, 0xB4);
    func_020a7004(sp18 + 0x3C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(sp18 + 0x3C, 0);
    var_r6_3 = 0;
    do {
        func_020ad194((sp18 + 0x4C + var_r6_3 * 8));
        func_020abdb8((sp18 + 0x4C + var_r6_3 * 8), *((s32 *) ((s8 *) &data_ov078_0222fda0 + var_r6_3 * 4)));
        func_020a7004((sp18 + 0x4C + var_r6_3 * 8), 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4((sp18 + 0x4C + var_r6_3 * 8), 0);
        var_r6_3 += 1;
    } while (var_r6_3 < 2);
    if (func_020a74d8(sp18 + 0xBC) != 0) {
        func_020a72ac(sp18 + 0xBC, 0);
    }
    var_r4_4 = 0;
    var_r5_4 = sp18 + 0xEC;
    do {
        if (func_020a74d8(var_r5_4) != 0) {
            func_020a72ac(var_r5_4, 0);
        }
        var_r4_4 += 1;
        var_r5_4 += 8;
    } while (var_r4_4 < 2);
    var_r4_5 = 0;
    var_r5_5 = sp18 + 0xAC;
    do {
        if (func_020a74d8(var_r5_5) != 0) {
            func_020a72ac(var_r5_5, 0);
        }
        var_r4_5 += 1;
        var_r5_5 += 8;
    } while (var_r4_5 < 2);
    var_r4_6 = 0;
    var_r5_6 = sp18 + 0xC4;
    do {
        if (func_020a74d8(var_r5_6) != 0) {
            func_020a72ac(var_r5_6, 0);
        }
        var_r4_6 += 1;
        var_r5_6 += 8;
    } while (var_r4_6 < 4);
    var_r4_7 = 0;
    var_r5_7 = sp18 + 0x8C;
    do {
        if (func_020a74d8(var_r5_7) != 0) {
            func_020a72ac(var_r5_7, 0);
        }
        var_r4_7 += 1;
        var_r5_7 += 8;
    } while (var_r4_7 < 4);
    func_02016c80(sp18 + 0x114);
}
