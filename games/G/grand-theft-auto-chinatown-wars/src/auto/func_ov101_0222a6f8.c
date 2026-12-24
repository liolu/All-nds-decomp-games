/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov101_0222a77c();
void func_ov101_0222a8a8();
void func_ov101_0222a4c4();
void func_020a2a3c();
void func_ov101_0222a978();
void func_ov101_0222a9b4();
void func_ov101_02222bb8();
void func_ov101_0222a9f0();
extern M2C_UNK data_ov101_0222c9cc;

s32 func_ov101_0222a6f8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c9cc;
    func_ov101_0222a77c(arg0 + 0x1C);
    func_ov101_0222a8a8(arg0 + 0xD3C);
    func_ov101_0222a4c4(arg0 + 0x105C);
    func_020a2a3c(arg0 + 0x106C, 0, 0);
    func_020a2a3c(arg0 + 0x1074, 0, 0);
    func_ov101_0222a978(arg0 + 0x1080);
    func_ov101_0222a9b4(arg0 + 0x1090);
    func_ov101_02222bb8(arg0 + 0x10B0);
    func_ov101_0222a9f0(arg0 + 0x10B8);
    return arg0;
}
