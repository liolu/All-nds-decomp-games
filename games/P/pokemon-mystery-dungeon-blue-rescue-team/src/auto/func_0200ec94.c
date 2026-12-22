/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020df6f8;

u8 func_0200ec94(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD(((arg0 * 0x14) + data_020df6f8), u8 *, 0x50) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
