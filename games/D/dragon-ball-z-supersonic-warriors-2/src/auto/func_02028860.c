/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d6010;

u8 func_02028860(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD(((arg0 * 0x8E8) + data_020d6010), u8 *, 0x8E4) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
