/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6240();                 /* extern */

void func_020baab0(void *arg0) {
    s32 var_r4;
    void *var_r5;
    void *var_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        var_r6 = arg0;
        var_r5 = arg0 + 0x1C;
        do {
            func_020b6240(var_r5, M2C_FIELD(var_r6, s32 *, 0x94));
            var_r4 += 1;
            var_r6 += 4;
            var_r5 += 0x14;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xAC));
    }
}
