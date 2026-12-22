/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0201225c();       /* extern */

void func_02012724(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg1, void **, 8);
    temp_r4 = M2C_FIELD(temp_r0, u16 *, 4) << 0xC;
    var_r5  = M2C_FIELD(arg1, s32 *, 0);
    if (var_r5 >= temp_r4) {
        var_r5 = temp_r4 - 1;
    } else if (var_r5 < 0) {
        var_r5 = 0;
    }
    func_0201225c(temp_r0, arg2, var_r5, arg0);
}
