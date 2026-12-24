/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov062_02227714();
void func_020a14b8();
extern M2C_UNK data_ov062_02229544;

s32 func_ov062_022276e8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_02229544;
    func_020a297c(arg0 + 0x1C);
    func_ov062_02227714(arg0 + 0x24);
    func_020a14b8(arg0 + 0x40);
    return arg0;
}
