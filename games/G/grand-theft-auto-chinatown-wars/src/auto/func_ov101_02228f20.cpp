/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020af454(...);
void func_ov101_02227370(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8824(...);
void func_020a6f74(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222ba44;

void func_ov101_02228f20(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020af454(arg0);
    func_ov101_02227370(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp8);
    func_02016c74(sp8);
    func_020a3818(sp10, &data_ov101_0222ba44);
    func_020a6d30(arg0 + 0x24, sp10, 0, 0);
    func_020b40d4(arg0 + 0x24, 0x15E);
    func_020b8824(arg0 + 0x24, 3);
    func_020a6f74(arg0 + 0x24, 1);
}
}
