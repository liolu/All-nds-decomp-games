/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_02001c44();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov053_02226b58;

s32 func_ov053_02225860(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226b58;
    func_020aa740(arg0 + 0x20);
    func_02001c44(arg0 + 0x2c);
    func_020a2a28(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    return arg0;
}
