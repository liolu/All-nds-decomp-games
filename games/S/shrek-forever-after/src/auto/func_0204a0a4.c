/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02042ed0();                             /* extern */

void func_0204a0a4(s32 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02042ed0(arg1);
    if (var_r0 <= -1) {
        var_r0 = 0x14;
    }
    *arg0 = var_r0;
}
