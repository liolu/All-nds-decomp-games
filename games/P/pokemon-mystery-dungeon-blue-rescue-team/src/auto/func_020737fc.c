/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020725b4();                             /* extern */
void *func_0207287c();                              /* extern */
s32 func_02073454();           /* extern */
s32 func_0207362c(); /* extern */

s32 func_020737fc(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0_2 = func_0207287c();
    if (temp_r0_2 == NULL) {
        return 2;
    }
    temp_r0 = func_0207362c(M2C_FIELD(temp_r0_2, u16 *, 4), arg1, arg2, arg3, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 & 1) {
        var_r0 = func_02073454(M2C_FIELD(temp_r0_2, s32 *, 0), arg2, arg3);
        if (var_r0 == 0) {
            return 6;
        }
        goto block_8;
    }
    var_r0 = func_020725b4(M2C_FIELD(temp_r0_2, s32 *, 0));
block_8:
    if (arg4 != NULL) {
        *arg4 = var_r0;
    }
    return 0;
}
