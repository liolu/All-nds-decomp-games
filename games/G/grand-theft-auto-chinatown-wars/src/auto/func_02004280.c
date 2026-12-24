/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02004280(void *arg0, s32 arg1) {
    s32 temp_r2;
    u16 *var_r4;
    u16 temp_r3;
    void *temp_r6;

    var_r4 = M2C_FIELD(arg0, s32 *, 0xE8) + ((u32) (arg1 << 0x17) >> 0x16);
loop_1:
    temp_r3 = *var_r4;
    temp_r2 = temp_r3 * 8;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xEC) + temp_r2;
    if (arg1 != M2C_FIELD(temp_r6, u16 *, 4)) {
        var_r4 = temp_r6 + 6;
        goto loop_1;
    }
    *var_r4                                                       = M2C_FIELD(temp_r6, u16 *, 6);
    *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xEC) + temp_r2)      = 0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xEC) + temp_r2), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0xF0);
    M2C_FIELD(arg0, u16 *, 0xF0)                                  = temp_r3;
}
