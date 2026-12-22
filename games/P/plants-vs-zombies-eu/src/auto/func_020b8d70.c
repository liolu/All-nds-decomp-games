/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();             /* extern */
s32 func_020b8ca4();                /* extern */
s32 func_020b91f0();                           /* extern */
s32 func_020b9208();                           /* extern */
M2C_UNK func_020b9228();                  /* extern */

s32 func_020b8d70(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg3;
    if (var_r4 < 0) {
        var_r4 *= -1;
    }
    sp0     = *arg1;
    temp_r0 = func_020b91f0(&sp0);
    switch (temp_r0) {                              /* irregular */
        case 1:
        case 2:
        /* fallthrough */
        case 3:
            if (func_020b8ca4(arg0, func_020b9208(&sp0), var_r4) != 0) {
                func_020b9228(M2C_FIELD(arg0, s32 *, 4), arg1);
                return 1;
            }
        default:
            if (func_020b8ca4(arg0, arg2, var_r4) == 0) {
                return 0;
            }
            func_01ffb7bc(arg1, M2C_FIELD(arg0, s32 *, 4), arg2);
            return 1;
    }
}
