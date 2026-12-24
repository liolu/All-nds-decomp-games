/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov065_0222537c();
void func_020a2a3c();
extern M2C_UNK data_ov065_02225ef0;

s32 func_ov065_02225160(s32 arg0) {
    func_ov065_0222537c(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225ef0;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    return arg0;
}
