/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_020aa740();
void func_02001c44();
extern M2C_UNK data_ov074_0222f390;

s32 func_ov074_0222cda4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f390;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_020aa740(arg0 + 0x34);
    func_02001c44(arg0 + 0x40);
    return arg0;
}
