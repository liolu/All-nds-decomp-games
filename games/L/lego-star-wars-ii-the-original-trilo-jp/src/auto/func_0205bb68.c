/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007b64();               /* extern */

void func_0205bb68(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((var_r4 != 0) || (M2C_FIELD(arg0, u8 *, 0x2F) == 0)) {
            if (M2C_FIELD((arg1 + (var_r4 * 4)), s32 *, 0x24) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                func_02007b64(arg1 + 0x14, var_r4, 0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
