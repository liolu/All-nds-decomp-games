/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020af7b8(...);
void func_020bde74(...);
void func_020bde44(...);
void func_ov048_02224270(...);
void func_020a3818(...);
void func_ov048_0222427c(...);
void func_ov048_02224294(...);
void func_01fff558(...);
void func_ov048_02224344(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_0222759c;
extern M2C_UNK data_ov048_022275e4;
extern M2C_UNK data_ov048_02227620;
extern M2C_UNK data_ov048_0222762c;
extern M2C_UNK data_ov048_02227638;
extern M2C_UNK data_ov048_02227644;
extern M2C_UNK data_ov048_02227650;
extern M2C_UNK data_ov048_0222765c;
extern M2C_UNK data_ov048_02227978;
extern M2C_UNK data_ov048_02227980;
extern M2C_UNK data_ov048_02227988;
extern M2C_UNK data_ov048_02227990;
extern M2C_UNK data_ov048_02227998;
extern M2C_UNK data_ov048_022279a0;
extern M2C_UNK data_ov048_02227d74;
extern M2C_UNK data_ov048_02227dac;
extern M2C_UNK data_ov048_02228100;

void func_ov048_02224a04(s8 *arg0) {
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a2e2c(1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0x4C1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov048_02227dac, 0));
        func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov048_022279a0));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp50);
        func_02002a58(sp50);
        func_020abcc4(sp48, &data_021ec67c);
        temp_r5 = (s32) (func_020a74d8(sp48));
        func_02016c74(sp48);
        if (temp_r5 != 0) {
            func_020abcc4(sp40, &data_021ec67c);
            func_020bcec4(sp38, &data_021ebfe9, 6, sp40, 1, 0, 9);
            func_020abc28(arg0 + 0x3C, sp38);
            func_02016c68(sp38);
            func_02016c74(sp40);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0x4C3);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov048_02227d74, 0));
        func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov048_02227998));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp30);
        func_02002a58(sp30);
        func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov048_02227990));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp28);
        func_02002a58(sp28);
    }
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov048_02227988));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov048_02227980));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_ov048_02224270(&data_ov048_02228100, arg0, arg0 + 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        func_020a3818(spAC, &data_ov048_022275e4);
        func_ov048_0222427c(&data_ov048_02228100, spAC, -0x50);
        func_020a3818(sp94, &data_ov048_0222762c);
        func_020a3818(spA0, &data_ov048_02227620);
        func_ov048_02224294(&data_ov048_02228100, spA0, sp94);
    } else {
        func_020a3818(sp88, &data_ov048_0222759c);
        func_ov048_0222427c(&data_ov048_02228100, sp88, 0xC3);
        func_020a3818(sp70, &data_ov048_02227644);
        func_020a3818(sp7C, &data_ov048_02227638);
        func_ov048_02224294(&data_ov048_02228100, sp7C, sp70);
        func_020a3818(sp58, &data_ov048_0222765c);
        func_020a3818(sp64, &data_ov048_02227650);
        func_ov048_02224294(&data_ov048_02228100, sp64, sp58);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_02227978));
    func_ov048_02224344(&data_ov048_02228100, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
