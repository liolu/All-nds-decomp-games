/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02097df8(s32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = 1;
    if (!(M2C_FIELD((arg0 + (arg1 >> 3)), u8 *, 0x614) & (1 << (arg1 & 7)))) {
        var_r0 = 0;
    }
    return var_r0;
}
