/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ffa4();
s32 func_0212fa1c();
void func_0212f940();
s32 func_02132130(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    sp0     = arg3;
    temp_r0 = func_0212ffa4(*(M2C_UNK *) arg0, ((arg1 + 0x1F) & ~0x1F) + 0x20, 0x20);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2                       = func_0212fa1c(arg0 + 4, 0);
    M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x10) = sp0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg4;
    func_0212f940(temp_r0_2, temp_r0);
    return temp_r0 + 0x20;
}
