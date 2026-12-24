/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b5d68(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r2 != 0) && ((arg1 != 0) || (M2C_FIELD(arg0, u8 *, 0x14) != 0))) {
        return temp_r2;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    var_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (var_r1 != NULL) {
    loop_7:
        var_r0 = M2C_FIELD(var_r1, s32 *, 4);
        if (var_r0 == 0) {
            var_r1 = M2C_FIELD(var_r1, void **, 0x10);
            if (var_r1 == NULL) {
                goto block_9;
            }
            goto loop_7;
        }
    } else {
    block_9:
        var_r0 = 0;
    }
    return var_r0;
}
