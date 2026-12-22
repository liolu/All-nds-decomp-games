/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d6b18(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = arg1 - (arg0 + 0x1820);
    if ((temp_r2 < 0) || ((u32) temp_r2 >= 0x180U)) {
        return 0;
    }
    var_r0 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x19A0) & (1 << M2C_FIELD(arg1, u16 *, 8)))) {
        var_r0 = 0;
    }
    return var_r0;
}
