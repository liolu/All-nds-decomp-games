/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_020aa740();
extern M2C_UNK data_ov000_02217a88;

s32 func_ov000_02212f9c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217a88;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_020a297c(arg0 + 0x34);
    func_020aa740(arg0 + 0x44);
    return arg0;
}
