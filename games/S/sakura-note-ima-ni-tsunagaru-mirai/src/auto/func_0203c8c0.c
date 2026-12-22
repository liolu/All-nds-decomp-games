/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203c8c0(void *arg0) {
    s32 var_r2;

    if ((u32) M2C_FIELD(arg0, u16 *, 0x604) >= 0x40U) {
        return -1;
    }
    var_r2 = 0;
loop_3:
    if (M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x608) == 0) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 0x40) {
        return -1;
    }
    goto loop_3;
}
