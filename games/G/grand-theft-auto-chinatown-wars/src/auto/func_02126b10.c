/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_02126b10(void **arg0, s32 arg1) {
    void **var_r0;
    s32 temp_r0;
    s32 var_r2;

    var_r0 = arg0;
    var_r2 = *var_r0;
    if (var_r2 != 0) {
    loop_1:
        if (var_r2 != arg1) {
            temp_r0 = var_r2;
            var_r2  = M2C_FIELD(var_r2, void **, 0x7C);
            var_r0  = temp_r0 + 0x7C;
            if (var_r2 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
    block_3:
        var_r0 = NULL;
    }
    return var_r0;
}
