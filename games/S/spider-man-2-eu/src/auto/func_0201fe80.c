/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ffa4();                 /* extern */

void func_0201fe80(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x154) == 0) {
            func_0201ffa4(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
}
