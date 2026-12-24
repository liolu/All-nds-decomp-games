/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_ov101_0222a2f8();
void func_020aa740();
void func_020a14b8();
void func_020a2a3c();
void func_ov101_0222a334();
void func_ov101_0222a350();
extern M2C_UNK data_ov101_0222c80c;

s32 func_ov101_0222a284(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c80c;
    func_020a2a28(arg0 + 0x1C);
    func_ov101_0222a2f8(arg0 + 0x24);
    func_020aa740(arg0 + 0x34);
    func_020a14b8(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    func_020a2a3c(arg0 + 0x54, 0, 0);
    func_020a2a28(arg0 + 0x5C);
    func_020a2a28(arg0 + 0x64);
    func_ov101_0222a334(arg0 + 0x70);
    func_ov101_0222a350(arg0 + 0x98);
    func_020a2a28(arg0 + 0xC4);
    return arg0;
}
