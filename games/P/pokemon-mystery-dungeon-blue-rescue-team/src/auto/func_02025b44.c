/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020e0400;

u8 func_02025b44(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD((data_020e0400 + (arg0 * 8)), s32 *, 4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
