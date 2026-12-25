/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020e0304(s32 arg0, s32 arg1) {
    s32 var_r3;

    for (var_r3 = 0; var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x17); var_r3 += 1) {
        M2C_FIELD(((void **) ((s8 *) arg0 + 0x38))[var_r3], s8 *, 0x5E) = (s8) arg1;
    }
    return arg0;
}
