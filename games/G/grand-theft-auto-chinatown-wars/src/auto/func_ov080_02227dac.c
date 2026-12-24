/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov080_02227e14();
void func_02001c44();
void func_020aa740();
void func_020a2a28();
void func_020a2a3c();
void func_020b8d1c();
extern M2C_UNK data_ov080_02229648;

s32 func_ov080_02227dac(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov080_02229648;
    func_020a297c(arg0 + 0x1C);
    func_ov080_02227e14(arg0 + 0x24);
    func_02001c44(arg0 + 0x34);
    func_020aa740(arg0 + 0x44);
    func_020a2a28(arg0 + 0x58);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    func_020a2a28(arg0 + 0x68);
    func_020b8d1c(arg0 + 0x70);
    func_02001c44(arg0 + 0x78);
    func_02001c44(arg0 + 0x90);
    return arg0;
}
