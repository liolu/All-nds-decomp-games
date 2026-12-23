/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02066d90();                         /* extern */

void func_020616e0(void *arg0) {
    s32 temp_r4;
    s32 var_r6;
    void *var_r5;

    var_r6 = 0;
    var_r5 = arg0;
    do {
        temp_r4                         = M2C_FIELD(var_r5, s32 *, 0x3E0);
        M2C_FIELD(var_r5, s32 *, 0x3E0) = 0;
        if (temp_r4 != 0) {
            func_02066d90(temp_r4);
            func_02008784(temp_r4);
        }
        var_r6 += 1;
        var_r5 += 4;
    } while (var_r6 < 0xA);
}
