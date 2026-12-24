/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov082_02221d9c();           /* extern */

void func_ov082_0222203c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) > 0) {
        var_r5 = arg0;
        do {
            if (M2C_FIELD(var_r5, s32 *, 0x60) == -1) {
                func_ov082_02221d9c(arg0, var_r4);
            }
            var_r4 += 1;
            var_r5 += 0x50;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x15C));
    }
}
