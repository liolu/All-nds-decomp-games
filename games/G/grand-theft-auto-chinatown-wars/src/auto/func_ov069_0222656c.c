/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov069_02227e20;

s32 func_ov069_0222656c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov069_02227e20;
    func_020aa740(arg0 + 0x24);
    func_020aa740(arg0 + 0x30);
    func_020aa740(arg0 + 0x3C);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_020a2a28(arg0 + 0x58);
    func_020a2a28(arg0 + 0x60);
    func_020b8d1c(arg0 + 0x68);
    func_020b8d1c(arg0 + 0x70);
    return arg0;
}
