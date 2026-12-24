/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aab48();
extern M2C_UNK data_ov091_02227970;

s32 func_ov091_022264a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov091_02227970;
    func_020aab48(arg0 + 0x1C);
    return arg0;
}
