/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0210ce08();
s32 func_0212df50();
s8 func_0210e2bc(void *arg0, s8 arg1) {
    s8 var_r4;
    u8 temp_r1;
    u8 var_r0;

    var_r4 = arg1;
    if (var_r4 == 0x11) {
        return var_r4;
    }
    var_r0  = 0;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xD12);
    if ((u32) var_r0 < (u32) temp_r1) {
    loop_4:
        if (M2C_FIELD((arg0 + (var_r0 * 4)), u8 *, 0x444) != 0) {
            var_r0 += 1;
            if ((u32) var_r0 < (u32) temp_r1) {
                goto loop_4;
            }
        }
    }
    if (var_r4 == 6) {
        if (temp_r1 == var_r0) {
            if (var_r0 == 0) {
                func_0210ce08(5);
            } else {
                func_0210ce08(6);
            }
            return 0x11;
        }
        goto block_18;
    }
    if (temp_r1 == 0) {
        return var_r4;
    }
    if (temp_r1 == var_r0) {
        return var_r4;
    }
    if ((u32) M2C_FIELD((arg0 + (var_r0 * 4)), u8 *, 0x446) < 0x14U) {
        return var_r4;
    }
block_18:
    M2C_FIELD(arg0, u8 *, 0xD13) = var_r0;
    if (func_0212df50((s32) var_r0) != 1) {
        M2C_FIELD(arg0, s8 *, 0xD0E) = var_r4;
        var_r4                       = 7;
    }
    return var_r4;
}
