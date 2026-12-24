/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();
void func_0200e724(void *arg0, s32 arg1) {
    s32 var_r4;
    s8 *temp_r0;
    *((s8 *) (((s8 *) arg0) + 0xBE)) = 0;
    var_r4                           = 1;
    do {
        temp_r0  = (arg0 + var_r4) + 0xBE;
        *temp_r0 = func_01ff8ab0(arg1 * 2) - arg1;
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
