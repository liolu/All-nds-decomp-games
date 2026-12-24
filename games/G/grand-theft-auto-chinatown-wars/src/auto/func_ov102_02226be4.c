/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a14b8();
void func_020a2a3c();
void func_020aab48();
void func_020a1984();
void func_02001c44();
void func_ov102_02220d48();
void func_020a2a28();
void func_ov102_02226c80();
extern M2C_UNK data_ov102_02228800;

s32 func_ov102_02226be4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_02228800;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a14b8(arg0 + 0x30);
    func_020a14b8(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020aab48(arg0 + 0x58);
    func_020a1984(arg0 + 0x60);
    func_02001c44(arg0 + 0x64);
    func_ov102_02220d48(arg0 + 0x7C);
    func_020a2a28(arg0 + 0x88);
    func_020aa740(arg0 + 0x94);
    func_ov102_02226c80(arg0 + 0xA0);
    func_020a14b8(arg0 + 0x12C);
    return arg0;
}
