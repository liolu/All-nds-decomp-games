/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov101_02227a48(...);
void func_ov101_022247fc(...);
void func_ov101_022299ec(...);
void func_020b01b8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8824(...);
void func_020a71f4(...);
void func_020a7004(...);
void func_020b8bfc(...);
void func_020a6f74(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b7f0;

void func_ov101_02229918(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_ov101_022247fc(sp20, func_ov101_02227a48(arg0 + 0x24, 6));
    func_ov101_022299ec(arg0 + 0x19C4, sp20);
    func_020b01b8(sp20);
    func_020bcfa0(sp18, &data_021ebfe9, func_ov101_02227a48(arg0 + 0x24, 0), 0, 1, 0);
    func_020b785c(arg0 + 0x1F4, sp18);
    func_02016c74(sp18);
    func_020a3818(sp28, &data_ov101_0222b7f0);
    func_020a6d30(arg0 + 0x1F4, sp28, 1, 0);
    func_020b40d4(arg0 + 0x1F4, 0x64);
    func_020b8824(arg0 + 0x1F4, 3);
    func_020a71f4(arg0 + 0x1F4, 0);
    func_020a7004(arg0 + 0x1F4, 0, 0, 1, 1, 0, 0, 0, 0, 0);
    func_020b8bfc(arg0 + 0x1F4, 0x32);
    func_020a6f74(arg0 + 0x1F4, 1);
}
}
