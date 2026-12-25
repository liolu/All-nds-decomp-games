/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0201e134();
s32 func_0201e1bc(s32 arg0, s32 arg1, u32 *arg2) {
    u32 var_r4;
    u32 temp_r5;

    temp_r5 = *arg2;
    var_r4  = 0;
    if (var_r4 < temp_r5) {
        do {
            func_0201e134(arg1 + var_r4);
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
    return 0;
}
