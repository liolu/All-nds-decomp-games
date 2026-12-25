/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02028128(void *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r1;
    s32 temp_r3;
    u32 var_r2;
    u8 *temp_r2;
    u32 temp_r4;

    temp_r3 = M2C_FIELD(arg0, s8 *, 4);
    temp_r4 = M2C_FIELD(arg0, u8 *, 5);
    if (temp_r3 < arg1) {
        temp_r2                   = M2C_FIELD(arg0, u8 **, 0);
        temp_r6                   = arg1 - temp_r3;
        M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r2 + 1);
        M2C_FIELD(arg0, u8 *, 5)  = (u8) *temp_r2;
        M2C_FIELD(arg0, s8 *, 4)  = 8;
        var_r2                    = func_02028128(arg0, temp_r6) | (temp_r4 << temp_r6);
    } else {
        temp_r1                  = temp_r3 - arg1;
        var_r2                   = temp_r4 >> temp_r1;
        M2C_FIELD(arg0, s8 *, 4) = temp_r1;
    }
    return var_r2 & (0xFF >> (8 - arg1));
}
