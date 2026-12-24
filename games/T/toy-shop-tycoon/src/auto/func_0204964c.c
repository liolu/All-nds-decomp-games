/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02049224();
s32 func_0204964c(void *arg0) {
    s32 temp_r1;
    u32 var_r7;

    var_r7 = 0;
    while (var_r7 < (u32) M2C_FIELD(arg0, u8 *, 0x148)) {
        temp_r1 = (var_r7 * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if ((M2C_FIELD(temp_r1, u8 *, 0x30) != 0) && (func_02049224(arg0, temp_r1, 0, 0) == 0)) {
            return 0;
        }
        var_r7 = (u32) (u8) (var_r7 + 1);
    }
    return 1;
}
