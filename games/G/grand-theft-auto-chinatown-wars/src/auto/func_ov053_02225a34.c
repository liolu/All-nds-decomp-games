/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov053_02225e54();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov053_02226c00;

s32 func_ov053_02225a34(s32 arg0) {
    func_ov053_02225e54(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226c00;
    func_020a297c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
