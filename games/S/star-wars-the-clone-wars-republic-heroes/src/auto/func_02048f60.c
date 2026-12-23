/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205c988();                        /* extern */

void func_02048f60(s32 arg0, s32 *arg1) {
    s32 var_r0;

    var_r0 = 0x1000 - *arg1;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 < 0x28) {
        *arg1 = 0x1000;
        return;
    }
    *arg1 += func_0205c988(var_r0, 3);
}
