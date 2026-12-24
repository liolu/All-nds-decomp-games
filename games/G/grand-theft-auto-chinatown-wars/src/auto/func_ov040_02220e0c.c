/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov040_02220e0c(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
        var_r2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
            var_r3 = M2C_FIELD(arg0, s32 **, 0x40);
            do {
                if (arg1 == *var_r3) {
                    return 1;
                }
                var_r2 += 1;
                var_r3 = (s32 *) ((s8 *) var_r3 + 4);
            } while (var_r2 < M2C_FIELD(arg0, s32 *, 0x44));
        }
    }
    return 0;
}
