/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */

void func_0201cbb8(void *arg0) {
    s16 temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x3F8) > 0) {
        var_r5 = arg0;
        do {
            temp_r0 = M2C_FIELD(var_r5, s16 *, 0x3E0);
            if (temp_r0 != 0) {
                func_02075f4c(temp_r0, 0, 0, 0);
            }
            var_r4 += 1;
            var_r5 += 2;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0x3F8));
    }
}
