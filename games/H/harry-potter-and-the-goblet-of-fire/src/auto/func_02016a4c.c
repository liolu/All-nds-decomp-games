/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02015cf4();                             /* extern */
void *func_02015f94();                              /* extern */
s32 func_020167dc();                   /* extern */
s32 func_02016918();         /* extern */

s32 func_02016a4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;

    temp_r0 = func_02015f94();
    if (temp_r0 == NULL) {
        return 2;
    }
    var_r0 = func_02016918(M2C_FIELD(temp_r0, u16 *, 4), arg1, arg2, arg3, 0);
    if (var_r0 == 0) {
        if (arg1 & 1) {
            var_r0_2 = func_020167dc(M2C_FIELD(temp_r0, s32 *, 0), arg2, arg3);
            if (var_r0_2 == 0) {
                return 6;
            }
            goto block_7;
        }
        var_r0_2 = func_02015cf4(M2C_FIELD(temp_r0, s32 *, 0));
    block_7:
        if (arg4 != NULL) {
            *arg4 = var_r0_2;
        }
        var_r0 = 0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
