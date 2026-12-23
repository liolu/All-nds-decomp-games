/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ad2c();                 /* extern */

void func_0201ad4c(void *arg0, u32 arg1) {
    s32 var_r1;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r2 < arg1) {
        var_r1 = 0;
    } else {
        var_r1 = temp_r2 - arg1;
    }
    func_0201ad2c(arg0, var_r1);
}
