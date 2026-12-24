/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005630();                        /* extern */
s32 func_020b59a4();                             /* extern */
M2C_UNK func_020b60ec();              /* extern */

void func_020b606c(void *arg0, s32 arg1) {
    void *var_r4;

    if ((arg1 != 0) && (var_r4 = M2C_FIELD(arg0, void **, 4), (var_r4 != NULL))) {
    loop_2:
        if ((*M2C_FIELD(var_r4, s32 **, 0) != 0) && (func_020b59a4() != 0) &&
            (func_02005630(arg1, func_020b59a4(*M2C_FIELD(var_r4, s32 **, 0))) != 0)) {
            func_020b60ec(arg0, var_r4);
            return;
        }
        var_r4 = M2C_FIELD(var_r4, void **, 8);
        if (var_r4 == NULL) {

        } else {
            goto loop_2;
        }
    }
}
