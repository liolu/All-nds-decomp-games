/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020c7420(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x1C);
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~1;
    } else {
        var_r1 = temp_r1 | 1;
    }
    M2C_FIELD(arg0, u16 *, 0x1C) = var_r1;
}
