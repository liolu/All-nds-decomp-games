/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_02002008(...);
void func_020b7f50(...);
void func_020b7d30(...);
void func_020b4054(...);
void func_ov048_02223410(...);
void func_020b4124(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_02227554;
extern M2C_UNK data_ov048_02227560;

void func_ov048_022246cc(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x58, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp24);
    func_02016c74(sp24);
    func_020b8824(arg0 + 0x50, 0x17);
    func_020b7848(sp1C, arg0 + 0x50);
    func_020bcec4(sp14, &data_021ebfe9, 1, sp1C, -1, 0, 0);
    func_020abc28(arg0 + 0x60, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020a3818(sp50, &data_ov048_02227560);
    func_020a6d30(arg0 + 0x50, sp50, 1, 0);
    func_020b40d4(arg0 + 0x50, 0);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp44, &data_ov048_02227554);
    func_020b7f50(arg0 + 0x50, sp44, 1, 0, 0x20000000, sp10, spC);
    func_020b7d30(arg0 + 0x50, 0x78);
    func_020b4054(sp2C, arg0 + 0x50);
    func_ov048_02223410(sp38, sp2C, 0x28);
    func_020b4124(arg0 + 0x50, sp38);
}
}
