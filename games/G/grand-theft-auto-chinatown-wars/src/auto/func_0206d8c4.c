/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();
void func_0206d8c4(void *arg0, s8 arg1) {
    s32 var_r4;
    void *temp_r0;
    *((s8 *) (((s8 *) arg0) + 0)) = arg1;
    *((s8 *) (((s8 *) arg0) + 1)) = 0;
    var_r4                        = 1;
    do {
        temp_r0                          = arg0 + var_r4;
        *((s8 *) (((s8 *) temp_r0) + 1)) = (s8) (func_01ff8ab0(arg1 * 2) - arg1);
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
