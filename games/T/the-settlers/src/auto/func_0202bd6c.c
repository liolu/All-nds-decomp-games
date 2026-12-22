/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022858();                            /* extern */

void func_0202bd6c(s32 arg0) {
    s16 var_r4;

    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x20) != 0) {
            func_02022858();
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 0x258);
}
