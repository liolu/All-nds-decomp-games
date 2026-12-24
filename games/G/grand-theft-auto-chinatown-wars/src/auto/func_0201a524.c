/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201916c();                                /* extern */

s32 func_0201a524(void) {
    s32 temp_r0;
    u16 var_r3;
    u16 var_r4;

    var_r4  = 0;
    temp_r0 = func_0201916c();
    var_r3  = 0;
    do {
        if (!((1 << var_r3) & temp_r0)) {
            var_r4 += 1;
        }
        var_r3 += 1;
    } while ((u32) var_r3 < 2U);
    if ((u32) var_r4 < 2U) {
        return 1;
    }
    return 0;
}
