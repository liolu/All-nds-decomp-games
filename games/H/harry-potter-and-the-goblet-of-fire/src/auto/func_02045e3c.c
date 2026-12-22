/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02045dec();                     /* extern */

void func_02045e3c(void *arg0) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r4 != temp_r5) {
    loop_1:
        if (func_02045dec(arg0, var_r4) != 0) {
            var_r4 += 0xC;
            if (var_r4 != temp_r5) {
                goto loop_1;
            }
        }
    }
}
