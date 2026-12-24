/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov053_02225984();
void func_020aa740();
void func_020aab48();
void func_020a297c();
extern M2C_UNK data_ov053_02226ae8;

s32 func_ov053_02225950(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226ae8;
    func_ov053_02225984(arg0 + 0x1C);
    func_020aa740(arg0 + 0x84);
    func_020aab48(arg0 + 0x90);
    func_020a297c(arg0 + 0x94);
    return arg0;
}
