/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov076_02225ec4();
void func_ov076_02225ee4();
extern M2C_UNK data_ov076_022271f8;

s32 func_ov076_02225ea8(s32 arg0) {
    func_ov076_02225ec4(arg0);
    *(M2C_UNK *) arg0 = &data_ov076_022271f8;
    func_ov076_02225ee4(arg0 + 8);
    return arg0;
}
