/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203c1cc(s32 arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (!(*(u8 *) ((s8 *) arg0 + (arg1 >> 3)) & (1 << (7 & arg1)))) {
        var_r2 = 0;
    }
    return var_r2;
}
