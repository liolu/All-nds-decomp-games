/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_020a2a3c();
void func_ov025_022246b0();
void func_02001c44();
void func_ov025_022246ec();
void func_020b8d1c();
extern M2C_UNK data_ov025_0222560c;

s32 func_ov025_02224640(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov025_0222560c;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_ov025_022246b0(arg0 + 0x4C);
    func_02001c44(arg0 + 0x5C);
    func_ov025_022246ec(arg0 + 0x6C);
    func_020b8d1c(arg0 + 0xA0);
    func_020a2a28(arg0 + 0xB4);
    return arg0;
}
