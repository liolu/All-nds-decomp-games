/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
extern M2C_UNK data_ov091_02227a88;

s32 func_ov091_02226338(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov091_02227a88;
    func_020a297c(arg0 + 0x20);
    return arg0;
}
