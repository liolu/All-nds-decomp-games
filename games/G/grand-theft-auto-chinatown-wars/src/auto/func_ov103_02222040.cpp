/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov103_022221e0(...);
s32 func_ov103_02221dc8(...);
void func_020abc28(...);
s32 func_020a74d8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020abd84(...);
void func_020a7564(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_02016c68(...);
void func_020bcdb4(...);
void func_ov103_02222224(...);
void func_020a1674(...);
void func_020af750(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222daa4;
extern M2C_UNK data_ov103_0222dab0;
extern M2C_UNK data_ov103_0222daf8;
extern M2C_UNK data_ov103_0222db04;
extern M2C_UNK data_ov103_0222dbac;
extern M2C_UNK data_ov103_0222dbd0;
extern M2C_UNK data_ov103_0222f020;

void func_ov103_02222040(s8 *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov103_022221e0(&data_ov103_0222f020);
    func_020abc28(func_ov103_02221dc8(arg0 + 0x4C, 0), &data_021ec67c);
    if (func_020a74d8(arg0 + 0x44) == 0) {
        func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x3C, 0, 1, 0);
        func_020b785c(arg0 + 0x44, sp24);
        func_02016c74(sp24);
    }
    func_020a3818(sp74, &data_ov103_0222dbd0);
    func_020a6d30(arg0 + 0x44, sp74, 0, 0);
    func_020b40d4(arg0 + 0x44, 0x10E);
    func_020a3818(sp68, &data_ov103_0222dbac);
    func_020abd84(func_ov103_02221dc8(arg0 + 0x4C, 0), sp68, 1);
    func_020a3818(sp5C, &data_ov103_0222db04);
    func_020a7564(func_ov103_02221dc8(arg0 + 0x4C, 0), sp5C);
    func_020b7848(sp1C, arg0 + 0x44);
    func_020bcec4(sp14, &data_021ebfe9, 0x13, sp1C, -1, 0, 0);
    func_020abc28(func_ov103_02221dc8(arg0 + 0x4C, 1), sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020bcdb4(spC, &data_021ebfe9, 6, 2, 0);
    func_020abc28(func_ov103_02221dc8(arg0 + 0x4C, 2), spC);
    func_02016c68(spC);
    func_020a3818(sp50, &data_ov103_0222db04);
    func_020abd84(func_ov103_02221dc8(arg0 + 0x4C, 2), sp50, 1);
    func_020a3818(sp44, &data_ov103_0222daf8);
    func_020a7564(func_ov103_02221dc8(arg0 + 0x4C, 2), sp44);
    func_020a3818(sp2C, &data_ov103_0222dab0);
    func_020a3818(sp38, &data_ov103_0222daa4);
    func_ov103_02222224(arg0 + 0x64, sp38, sp2C);
    func_020a1674(arg0 + 0x64, 1);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x4C0, 7, 1, 0, 1);
}
}
