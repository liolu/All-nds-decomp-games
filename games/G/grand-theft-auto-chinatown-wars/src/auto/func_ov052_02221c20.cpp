/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020a7564(...);
void func_020b7dd0(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020abffc(...);
void func_020ac300(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224e24;
extern M2C_UNK data_ov052_02224e3c;
extern M2C_UNK data_ov052_022258b8;

void func_ov052_02221c20(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s8 var_r1;

    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1);
    func_020b01d8(arg0 + 0x30, arg2);
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        var_r1                       = (s8) (1);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (0x1E);
        var_r1                       = (s8) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (var_r1);
    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x30, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp24);
    func_02016c74(sp24);
    func_020a3818(sp38, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e3c + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)))));
    func_020a6d30(arg0 + 0x1C, sp38, 0, 0);
    func_020a3818(sp2C, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e24 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)))));
    func_020a7564(arg0 + 0x1C, sp2C);
    func_020b7dd0(arg0 + 0x1C, 1);
    func_020b7848(sp1C, arg0 + 0x1C);
    func_020bcec4(sp14, &data_021ebfe9, 0xA, sp1C, 0, 0, 0);
    func_020abc28(arg0 + 0x24, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020abffc(arg0 + 0x24, 5, -1, 0);
    func_020ac300(arg0 + 0x24, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov052_022258b8));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x3C), spC);
    func_02002a58(spC);
}
}
