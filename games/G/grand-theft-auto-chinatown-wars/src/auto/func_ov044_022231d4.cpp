/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
void func_02002008(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020a17e8(...);
s32 func_020a74d8(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020abe24(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020acb28(...);
void func_020ad0b8(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020a7004(...);
void func_020a723c(...);
void func_020a719c(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225274;
extern M2C_UNK data_ov044_02225280;
extern M2C_UNK data_ov044_022252a4;

void func_ov044_022231d4(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020a2e2c(1, 0);
    func_02002008(sp30, 0x64);
    func_020a6cf8(sp58, &data_021ec67c);
    func_020a1694(arg0 + 0x40, sp58, sp30);
    func_020a17e8(arg0 + 0x40, 1, 1, 0, 0, 0);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a3818(sp4C, &data_ov044_022252a4);
        func_020a6d30(arg0 + 0x50, sp4C, 0, 0);
        func_020b40d4(arg0 + 0x50, 0x10E);
    }
    func_020a3818(sp40, &data_ov044_02225274);
    func_020abe24(&data_021ec67c, sp40, 1, 1);
    if (func_020a74d8(arg0 + 0x48) == 0) {
        func_020bcdb4(sp28, &data_021ebfe9, 2, 1, 0);
        func_020abc28(arg0 + 0x48, sp28);
        func_02016c68(sp28);
        func_020acb28(arg0 + 0x48, 1);
        func_020ad0b8(arg0 + 0x48, 0x3A, 0x3A);
    }
    func_020a3818(sp34, &data_ov044_02225280);
    func_020abd84(arg0 + 0x48, sp34, 1);
    func_020abdb8(arg0 + 0x48, 0xB4);
    func_020a7004(arg0 + 0x48, 1, 1, 1, 1, 1, 1, 1, 0, 0);
    func_020a723c(arg0 + 0x48, 1);
    func_020a719c(arg0 + 0x48, 1);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a6b2c(sp20, &data_021ec67c);
        func_020a7514(arg0 + 0x48, sp20);
        func_020a6bcc(sp20);
        func_020a6b2c(sp18, arg0 + 0x48);
        func_020a7514(&data_021ec67c, sp18);
        func_020a6bcc(sp18);
    }
}
}
