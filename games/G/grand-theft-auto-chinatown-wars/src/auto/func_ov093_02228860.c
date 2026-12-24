/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov093_02228884();
void func_ov093_022288e8();
extern M2C_UNK data_ov093_0222ac10;

s32 func_ov093_02228860(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222ac10;
    func_ov093_02228884(arg0 + 0x1C);
    func_ov093_022288e8(arg0 + 0xE0);
    return arg0;
}
