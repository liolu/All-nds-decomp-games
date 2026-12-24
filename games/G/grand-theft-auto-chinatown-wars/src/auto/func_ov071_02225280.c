/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov071_02225814();
void func_020a2a28();
void func_020a297c();
void func_020aa740();
void func_020b8d1c();
void func_02001c44();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov071_022271cc;

s32 func_ov071_02225280(s32 arg0) {
    func_ov071_02225814(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_022271cc;
    func_020a2a28(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_020aa740(arg0 + 0x4C);
    func_020b8d1c(arg0 + 0x58);
    func_02001c44(arg0 + 0x60);
    func_020a14b8(arg0 + 0x6C);
    func_020a14b8(arg0 + 0x74);
    func_020a2a3c(arg0 + 0x80, 0, 0);
    return arg0;
}
