/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020b01d8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8824(...);
void func_020a723c(...);
void func_020a71f4(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020ac40c(...);
void func_020acdbc(...);
void func_020b7d30(...);
void func_020b8c0c(...);
void func_02002008(...);
void func_020b7f50(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b6f0;
extern M2C_UNK data_ov101_0222b7fc;

void func_ov101_022299ec(s8 *arg0, s32 arg1) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020b01d8(arg0 + 0x4C, arg1);
    func_020bcfa0(sp24, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp24);
    func_02016c74(sp24);
    func_020a3818(sp38, &data_ov101_0222b7fc);
    func_020a6d30(arg0 + 0x24, sp38, 1, 0);
    func_020b40d4(arg0 + 0x24, 0x5A);
    func_020b8824(arg0 + 0x24, 3);
    func_020a723c(arg0 + 0x24, 2);
    func_020a71f4(arg0 + 0x24, 0);
    func_020b7848(sp1C, arg0 + 0x24);
    func_020bcec4(sp14, &data_021ebfe9, 6, sp1C, 0, 0, 7);
    func_020abc28(arg0 + 0x1C, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020acdbc(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 2);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020b7d30(arg0 + 0x24, 0x19);
    func_020b8c0c(arg0 + 0x24, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp2C, &data_ov101_0222b6f0);
    func_020b7f50(arg0 + 0x24, sp2C, 0, 0, 0x21, sp10, spC);
}
}
