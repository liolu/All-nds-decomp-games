/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
extern M2C_UNK data_ov078_02231e74;

s32 func_ov078_0222f0cc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231e74;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x28);
    return arg0;
}
