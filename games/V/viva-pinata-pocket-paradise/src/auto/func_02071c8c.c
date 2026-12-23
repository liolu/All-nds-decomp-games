/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02071c8c(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    void *temp_r6;
    void *var_r4;

    var_r2 = 0;
    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    temp_r6 = M2C_FIELD(var_r4, void **, 8);
    if ((temp_r6 != NULL) && (M2C_FIELD(temp_r6, u16 *, 4) & 0xF00)) {
        if (var_r2 == arg1) {
            return M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 8);
        }
        var_r2 += 1;
        goto block_6;
    }
block_6:
    var_r3 += 1;
    var_r4 += 4;
    if (var_r3 >= 4) {
        return 0;
    }
    goto loop_1;
}
