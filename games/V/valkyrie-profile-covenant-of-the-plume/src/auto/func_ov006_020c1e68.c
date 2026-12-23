#include "m2c.h"

M2C_UNK func_ov006_020c93c8();                   /* extern */
M2C_UNK func_ov006_020c9460();                   /* extern */

void func_ov006_020c1e68(s32 arg0) {
    s32 var_r6;
    u8 var_r5;

    var_r5 = 1;
    do {
        if (var_r5 == 0) {
            var_r6 = 0;
        } else {
            var_r6 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x38);
        }
        if (var_r6 != 0) {
            func_ov006_020c93c8(var_r6);
            func_ov006_020c9460(var_r6);
        }
        var_r5 += 1;
    } while ((u32) var_r5 <= 0x18U);
}
