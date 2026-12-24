/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02002008(...);
void func_020a3818(...);
void func_020a16e8(...);
void func_020bdcb8(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_020aced0(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020bcdb4(...);
void func_020acb28(...);
void func_020ad0b8(...);
void func_020abd84(...);
void func_020c194c(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_022270dc;

void func_ov043_02226c5c(s8 *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02002008(sp30, 5);
    func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov043_022270dc + (0xC * M2C_FIELD(arg0, s32 *, 0x10C)))));
    func_020a16e8(arg0 + 0x2B4, sp4C, sp30);
    func_020bdcb8(sp28, &data_021ebfe9, arg0 + 0x2B4, 0, 1, 0, 2, 0);
    func_020abc28(arg0 + 0x294, sp28);
    func_02016c68(sp28);
    if (func_020a74d8(arg0 + 0x294) != 0) {
        func_020ad194(arg0 + 0x294);
        func_020aced0(arg0 + 0x294);
        func_020a6b2c(sp20, &data_021ec67c);
        func_020a7514(arg0 + 0x294, sp20);
        func_020a6bcc(sp20);
    } else {
        func_020bcdb4(sp18, &data_021ebfe9, 2, 1, 0);
        func_020abc28(arg0 + 0x294, sp18);
        func_02016c68(sp18);
        func_020acb28(arg0 + 0x294, 1);
        func_020ad0b8(arg0 + 0x294, 0x3D, 0x3D);
        func_020a3818(sp40, (s32) ((M2C_UNK *) ((s8 *) &data_ov043_022270dc + (0xC * M2C_FIELD(arg0, s32 *, 0x10C)))));
        func_020abd84(arg0 + 0x294, sp40, 1);
        func_020a6b2c(sp10, &data_021ec67c);
        func_020a7514(arg0 + 0x294, sp10);
        func_020a6bcc(sp10);
    }
    func_020a3818(sp34, (s32) ((M2C_UNK *) ((s8 *) &data_ov043_022270dc + (0xC * M2C_FIELD(arg0, s32 *, 0x10C)))));
    func_020c194c(&data_021ebfe9, sp34, 0xA);
}
}
