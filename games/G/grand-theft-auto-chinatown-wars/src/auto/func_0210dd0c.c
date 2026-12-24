/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0210dd0c(void *arg0) {
    u8 temp_r3;
    u8 var_r1;
    u8 var_r2;

    var_r2  = 0;
    temp_r3 = M2C_FIELD(arg0, u8 *, 0xD12);
    var_r1  = 0;
    if ((u32) var_r1 < (u32) temp_r3) {
    loop_2:
        if (((u32) (M2C_FIELD((arg0 + (var_r1 * 4)), u8 *, 0x447) << 0x18) >> 0x1F) == 0) {
            var_r2 = var_r1;
        } else {
            var_r1 += 1;
            if ((u32) var_r1 < (u32) temp_r3) {
                goto loop_2;
            }
        }
    }
    return var_r2;
}
