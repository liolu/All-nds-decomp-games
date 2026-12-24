/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212fa88();
s32 func_0212fb4c();
s32 func_0212fb68(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = arg0 + 0x24;
    func_0212fa88(arg0, 0x45585048, temp_r4 + 0x14, arg1, /* extra? */ arg2);
    M2C_FIELD(temp_r4, s16 *, 0x10) = 0;
    M2C_FIELD(temp_r4, u16 *, 0x12) = 0U;
    M2C_FIELD(temp_r4, u16 *, 0x12) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x12) & ~1);
    (*(s32 *) sp4)                  = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(sp4, s32 *, 4)        = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r0                         = func_0212fb4c((s32) sp4, 0x4652);
    M2C_FIELD(arg0, s32 *, 0x24)    = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 4)    = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 8)    = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC)  = 0;
    return arg0;
}
