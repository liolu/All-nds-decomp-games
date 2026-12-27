/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212c328(s32 arg0) {
    s32 var_r0;
    u32 temp_r3;

    temp_r3 = arg0 - 6;
    var_r0  = 0;
    if (temp_r3 > 0xDU) {
        return 0;
    }
    if (0x300F & (1 << temp_r3)) {
        var_r0 = 1;
    }
    return var_r0;
}
