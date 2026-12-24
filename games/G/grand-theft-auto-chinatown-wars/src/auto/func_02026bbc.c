/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */

void func_02026bbc(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    if (arg1 > 0) {
        do {
            func_01ff80c4(var_r5 + 0x34, 0);
            func_01ff80c4(var_r5 + 0x3C, 0);
            func_01ff80c4(var_r5 + 0x38, 0);
            var_r4 += 1;
            M2C_FIELD(var_r5, s8 *, 0x47) = 1;
            var_r5 += 0x48;
        } while (var_r4 < arg1);
    }
}
