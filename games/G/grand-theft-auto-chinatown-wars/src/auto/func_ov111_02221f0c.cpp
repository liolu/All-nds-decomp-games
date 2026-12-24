/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov111_02221d00(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020b787c(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8364(...);
void func_020b8bfc(...);
extern M2C_UNK data_021ec7a8;

void func_ov111_02221f0c(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];

    func_ov111_02221d00(arg0);
    if ((func_020a74d8(arg0 + 0xB0) != 0) && (func_020a6f30(arg0 + 0xB0) != 0) && (func_020b787c(arg0 + 0xB0) != 0)) {
        func_020a6b2c(sp14, arg0 + 0xB0);
        func_020a7e60(sp28, &data_021ec7a8, sp14, 4, 1);
        func_020aa8d0(arg0 + 0xA4, sp28);
        func_020aa800(sp28);
        func_020a6bcc(sp14);
        func_020aa758(sp1C, arg0 + 0xA4);
        func_02002008(sp10, 1);
        func_020a7f1c(&data_021ec7a8, sp1C, 9, 0, sp10, 0);
        func_020aa800(sp1C);
        func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
        func_020b8bfc(arg0 + 0xB0, 0x64);
    }
}
}
