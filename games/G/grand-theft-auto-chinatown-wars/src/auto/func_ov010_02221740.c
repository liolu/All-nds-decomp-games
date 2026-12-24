/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
s32 func_ov010_02221740(void *arg0) {
    int new_var3;
    s32 *new_var2;
    s32 temp_r4;
    new_var2 = &(*((s32 *) (((s8 *) arg0) + 0xB4)));
    temp_r4  = *new_var2;
    new_var3 = _s32_div_f(temp_r4, 5) * 5;
    if (new_var3 == temp_r4) {
        temp_r4 = temp_r4;
        return 1;
    }
    return 0;
}
