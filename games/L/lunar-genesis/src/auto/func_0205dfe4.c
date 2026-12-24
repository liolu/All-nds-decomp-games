/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_02096bd8;

s32 func_0205dfe4(s32 arg0, s32 arg1) {
    s32 var_r0;
    u16 temp_r3;

    var_r0  = 0;
    temp_r3 = *((u16 *) ((s8 *) &data_02096bd8 + (arg0 * 0x14)));
    if ((u32) (u16) (temp_r3 & 0xF) >= 5U) {
        return 0;
    }
    if ((1 << (arg1 + 4)) & temp_r3) {
        var_r0 = 1;
    }
    return var_r0;
}
