/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029a20();                         /* extern */

void func_02029e78(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = 0;
    if (temp_r6 > 0) {
        var_r5 = 0;
        do {
            func_02029a20(M2C_FIELD(arg0, s32 *, 0) + var_r5);
            var_r4 += 1;
            var_r5 += 0x44;
        } while (var_r4 < temp_r6);
    }
}
