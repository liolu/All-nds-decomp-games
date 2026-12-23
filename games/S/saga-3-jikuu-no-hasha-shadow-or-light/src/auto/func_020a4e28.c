/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_020a4e28(s32 arg0) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r6;
    void *var_r7;

    var_r3 = 0;
    var_r2 = 0;
    do {
        if (var_r2 < 3) {
            var_r7 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 4);
        } else {
            var_r7 = NULL;
        }
        if ((var_r7 != NULL) && (M2C_FIELD(var_r7, u8 *, 4) != 0)) {
            if (((u32) (M2C_FIELD(var_r7, s32 *, 0x14) << 5) >> 0x1F) != 0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            if ((var_r3 | var_r6) != 0) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 3U);
    return var_r3;
}
