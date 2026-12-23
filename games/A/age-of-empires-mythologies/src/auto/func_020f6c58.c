/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020f6c58(void **arg0, s32 arg1) {
    void *var_r0;

    var_r0 = M2C_FIELD(*arg0, void **, 0x5D4);
    if (var_r0 != NULL) {
    loop_1:
        if (M2C_FIELD(var_r0, s32 *, 0x10) != arg1) {
            var_r0 = M2C_FIELD(var_r0, void **, 0x4C);
            if (var_r0 == NULL) {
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
