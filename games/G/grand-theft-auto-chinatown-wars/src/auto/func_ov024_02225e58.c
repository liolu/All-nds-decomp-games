/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
void func_ov024_02225e58(void *arg0, s32 arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1 - M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = _s32_div_f(M2C_FIELD(arg0, s32 *, 0), temp_r1);
    }
}
