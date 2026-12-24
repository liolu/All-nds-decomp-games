/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b8d4();
s32 func_0201bb08();
s32 func_021107d0();
s32 func_0201bbe8(void) {
    s32 var_r4;
    s32 var_r5;
    u32 var_r6;

    var_r4 = 0;
    var_r5 = func_0201bb08(func_0201b8d4());
    var_r6 = 0;
    do {
        if (func_021107d0(var_r5) != 0) {
            var_r4 += 1;
        }
        var_r6 += 1;
        var_r5 += 0xC;
    } while (var_r6 < 8U);
    return var_r4;
}
