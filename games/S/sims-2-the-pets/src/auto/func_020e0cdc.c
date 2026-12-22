/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e0cdc(void *arg0, void *arg1) {
    s32 var_r0;
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u8 *, 0x7F);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x7F);
    if ((u32) temp_r0 > (u32) temp_r1) {
        return 1;
    }
    if ((u32) temp_r0 < (u32) temp_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
