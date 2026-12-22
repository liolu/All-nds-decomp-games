/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

u8 func_02017978();               /* extern */

u8 func_02017290(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r3;
    u32 temp_r1;
    u8 var_r0;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r2 & 0x80000000) {
        var_r3 = 2;
    } else {
        var_r3 = 0;
    }
    if (temp_r0 & 0x80000000) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    temp_r1 = var_r1 | var_r3;
    switch (temp_r1) {
        default:
        /* fallthrough */
        case 0:
            return func_02017978(temp_r0, M2C_FIELD(arg0, s32 *, 4), temp_r2, M2C_FIELD(arg1, s32 *, 4));
        case 1:
            return 1U;
        case 2:
            return 0U;
        case 3:
            if (func_02017978(temp_r0, M2C_FIELD(arg0, s32 *, 4), temp_r2, M2C_FIELD(arg1, s32 *, 4)) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
    }
}
