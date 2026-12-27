/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020012e0();               /* extern */
s32 func_02003728();                             /* extern */

void func_ov003_022763b0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        if (var_r4 == -1) {
            var_r4 = func_02003728(arg1);
        }
        func_020012e0(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    }
}
