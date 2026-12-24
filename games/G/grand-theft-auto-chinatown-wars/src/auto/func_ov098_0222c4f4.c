/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a2a3c();
extern M2C_UNK data_ov098_0222ee10;

s32 func_ov098_0222c4f4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ee10;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    return arg0;
}
