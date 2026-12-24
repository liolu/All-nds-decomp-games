/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0204e528(void *arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    while (var_r3 < (s32) M2C_FIELD(arg0, u16 *, 0xB8)) {
        if ((arg1 == *(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x94) + var_r3)) &&
            (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xA4) + var_r3) != 0)) {
            return 1;
        }
        var_r3 += 1;
    }
    return 0;
}
