/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffd6cc();                      /* extern */

void func_0203c084(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                      = func_01ffd6cc(arg1 - 0x40000, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC8) = sp0;
    M2C_FIELD(arg0, s32 *, 0xCC) = temp_r0;
    temp_r0_2                    = func_01ffd6cc(arg1 + 0x40000, &sp0);
    M2C_FIELD(arg0, s32 *, 0xD0) = sp0;
    M2C_FIELD(arg0, s32 *, 0xD4) = temp_r0_2;
}
