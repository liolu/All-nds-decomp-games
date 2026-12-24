/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020af7b8(...);
void func_020af750(...);
void func_020af7e4(...);
void func_020abf90(...);
void func_020a3818(...);
void func_020ac720(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020a14b8(...);
void func_02002008(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_020a1650(...);
void func_020c00b4(...);
s32 func_020a17c8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8824(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov106_02225d7c;
extern M2C_UNK data_ov106_02225d88;
extern M2C_UNK data_ov106_02225ddc;

void func_ov106_0222255c(s8 *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp64, &data_ov106_02225d7c);
    func_020ac720(&data_021ec67c, sp64, 0x100000);
    func_020a6b2c(sp30, &data_021ec67c);
    func_020a7514(arg0 + 0x50, sp30);
    func_020a6bcc(sp30);
    func_020a14b8(sp38);
    func_02002008(sp2C, 5);
    func_020a3818(sp58, &data_ov106_02225d88);
    func_020a1694(sp38, sp58, sp2C);
    func_020a17e8(sp38, 1, 0, 0, 0, 0);
    func_020a1650(sp24, sp38);
    func_020a3818(sp4C, &data_ov106_02225ddc);
    func_020c00b4(&data_021ebfe9, sp24, sp4C, -0x50);
    func_020a17c8(sp24);
    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x58, sp1C);
    func_02016c74(sp1C);
    func_020a3818(sp40, &data_ov106_02225d88);
    func_020a6d30(arg0 + 0x58, sp40, 1, 0);
    func_020b40d4(arg0 + 0x58, 0xB4);
    func_020b8824(arg0 + 0x58, 0x18);
    func_020b7848(sp14, arg0 + 0x58);
    func_020bcec4(spC, &data_021ebfe9, 0xB, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x48, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020a17c8(sp38);
}
}
