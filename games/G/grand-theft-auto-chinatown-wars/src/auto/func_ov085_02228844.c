/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_02001c44();
void func_020aa740();
void func_020a2a28();
extern M2C_UNK data_ov085_0222a5cc;

s32 func_ov085_02228844(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a5cc;
    func_020a297c(arg0 + 0x1C);
    func_02001c44(arg0 + 0x24);
    func_020aa740(arg0 + 0x30);
    func_020a2a28(arg0 + 0x40);
    return arg0;
}
