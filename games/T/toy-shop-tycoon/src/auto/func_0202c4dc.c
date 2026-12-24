/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
s32 func_0201f63c();
s32 func_0202c4dc(void *arg0, u32 arg1) {
    s32 var_r0;
    s32 var_r4;

    if (arg1 >= (u32) (u8) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    var_r4 = 0;
    var_r0 = func_0201f654(arg0);
    while (var_r0 != 0) {
        if (var_r4 == arg1) {
            return var_r0;
        }
        var_r4 += 1;
        var_r0 = func_0201f63c(var_r0);
    }
    return 0;
}
