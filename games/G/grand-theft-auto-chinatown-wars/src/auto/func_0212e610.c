/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e63c();     /* extern */
extern void *data_021f538c;

void func_0212e610(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r2;

    temp_r2                                 = M2C_FIELD(data_021f538c, s16 *, 0x2280);
    M2C_FIELD(data_021f538c, s16 *, 0x2280) = 0;
    func_0212e63c(temp_r2, arg0, arg1, arg2, arg3);
}
