/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0201c680();                             /* extern */
M2C_UNK func_0201d1d0(); /* extern */

void func_020d6160(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = M2C_FIELD(arg0, s32 *, 0x68);
    do {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
        if (var_r5 < temp_r0) {
            var_r0 = (var_r5 * 0x10C) + M2C_FIELD(arg0, s32 *, 0x3C);
        } else {
            var_r0 = func_0201c680((var_r5 - temp_r0) + 1);
        }
        func_0201d1d0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4), -1, 0, 0, var_r0 + 0x8C);
        var_r4 += 1;
        var_r5 += 1;
    } while (var_r4 < 0xC);
}
