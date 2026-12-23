/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_0204655c(void *arg0, s32 arg1) {
    s32 var_r2;
    u16 temp_r3;
    u16 var_r6;
    void *var_r0;

    var_r0  = arg0;
    temp_r3 = M2C_FIELD(var_r0, u16 *, 0x134);
    var_r6  = 0;
    var_r2  = 0;
    if ((s32) temp_r3 > 0) {
        do {
            if (arg1 == M2C_FIELD(var_r0, s32 *, 0x144)) {
                var_r6 += 1;
            }
            var_r2 += 1;
            var_r0 += 0xC;
        } while (var_r2 < (s32) temp_r3);
    }
    return var_r6;
}
