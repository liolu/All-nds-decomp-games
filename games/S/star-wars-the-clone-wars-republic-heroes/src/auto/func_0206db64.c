/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02062560();                    /* extern */

void func_0206db64(s32 *arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (!((1 << var_r4) & arg1)) {
            func_02062560(*arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}
