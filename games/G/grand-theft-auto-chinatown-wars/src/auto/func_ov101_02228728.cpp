/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7cc0(...);
void func_020b8bfc(...);
void func_020a71f4(...);
void func_020a75ac(...);
void func_020b7d30(...);
void func_020a6f74(...);
void func_020b7848(...);
void func_020bcec4(...);
s32 func_ov101_022256e0(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020abffc(...);
void func_02002008(...);
void func_020b7f50(...);
void func_02001970(...);
void func_020a1694(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b684;
extern M2C_UNK data_ov101_0222b778;
extern M2C_UNK data_ov101_0222b790;
extern M2C_UNK data_ov101_0222c288;

void func_ov101_02228728(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (arg1);
    func_020bcfa0(sp40, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp40);
    func_02016c74(sp40);
    func_020a3818(sp60, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b790 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_020a6d30(arg0 + 0x1C, sp60, 0, 0);
    func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov101_0222b684 + (M2C_FIELD(arg0, s32 *, 0x48) * 4))));
    func_020b7cc0(arg0 + 0x1C, 0xBF);
    func_020b8bfc(arg0 + 0x1C, 0xC8);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020b7d30(arg0 + 0x1C, 0x14);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020b7848(sp38, arg0 + 0x1C);
    func_020bcec4(sp30, &data_021ebfe9, 5, sp38, 0, 0, 0);
    func_020abc28(func_ov101_022256e0(arg0 + 0x38, 0), sp30);
    func_02016c68(sp30);
    func_02016c74(sp38);
    func_020abffc(func_ov101_022256e0(arg0 + 0x38, 0), 5, -1, 0);
    func_020b7848(sp28, arg0 + 0x1C);
    func_020bcec4(sp20, &data_021ebfe9, 5, sp28, 1, 0, 0);
    func_020abc28(func_ov101_022256e0(arg0 + 0x38, 1), sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_020abffc(func_ov101_022256e0(arg0 + 0x38, 1), 5, -1, 0);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp54, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b778 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_020b7f50(arg0 + 0x1C, sp54, 0, 0, 0x21, sp1C, sp18);
    func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b778 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_02001970(sp14, 0x2000);
    func_020a1694(arg0 + 0x30, sp48, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c288));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, spC);
    func_02002a58(spC);
}
}
