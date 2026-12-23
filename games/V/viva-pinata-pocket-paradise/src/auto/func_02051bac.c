/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02051aac();                              /* extern */

s32 func_02051bac(void) {
    s32 var_r4;
    s32 var_r5;
    void *var_r0;

    var_r0 = func_02051aac();
    var_r4 = 0;
    var_r5 = 0;
    do {
        if (M2C_FIELD(var_r0, u16 *, 8) & 1) {
            var_r4 |= 1 << var_r5;
        }
        var_r5 += 1;
        var_r0 += 0x14;
    } while (var_r5 < 4);
    return var_r4;
}
