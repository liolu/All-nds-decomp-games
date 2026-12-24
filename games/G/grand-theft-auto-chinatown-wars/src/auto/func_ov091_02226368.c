/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a297c();
void func_02001c44();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov091_02227858;

s32 func_ov091_02226368(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov091_02227858;
    func_020aa740(arg0 + 0x34);
    func_020aa740(arg0 + 0x40);
    func_020a297c(arg0 + 0x4C);
    func_020a297c(arg0 + 0x54);
    func_02001c44(arg0 + 0x5C);
    func_020a2a28(arg0 + 0x68);
    func_020a2a28(arg0 + 0x70);
    func_020b8d1c(arg0 + 0x78);
    return arg0;
}
