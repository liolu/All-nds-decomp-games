/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020054fc();
void *func_020049c0(void *arg0, u32 arg1) {
    u32 var_r2;
    s32 var_r3;

    M2C_FIELD(arg0, u32 *, 0) = 0U;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = func_020054fc(arg1 * 4);
    var_r2                    = 0;
    if (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
        var_r3 = 0;
        do {
            var_r2 += 1;
            *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r3) = 0;
            var_r3 += 4;
        } while (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0));
    }
    return arg0;
}
