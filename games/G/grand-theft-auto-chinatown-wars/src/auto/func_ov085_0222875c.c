/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov085_02228784();
void func_ov085_02228820();
extern M2C_UNK data_ov085_0222a444;

s32 func_ov085_0222875c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a444;
    func_ov085_02228784(arg0 + 0x1C);
    func_ov085_02228820(arg0 + 0x100);
    return arg0;
}
