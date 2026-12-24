/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
void func_ov051_0222b870();
void func_020a297c();
void func_020aa740();
void func_02001c44();
extern M2C_UNK data_ov051_0222ecac;

s32 func_ov051_0222bf74(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222ecac;
    func_020a2a3c(arg0 + 0x20, 0, 0);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_ov051_0222b870(arg0 + 0x38);
    func_020a297c(arg0 + 0x88);
    func_020aa740(arg0 + 0x94);
    func_02001c44(arg0 + 0xa0);
    return arg0;
}
