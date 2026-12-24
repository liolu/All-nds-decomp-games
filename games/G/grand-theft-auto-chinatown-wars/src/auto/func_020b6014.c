/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005630();                        /* extern */
s32 func_020b59a4();                             /* extern */
M2C_UNK func_020b60ec();              /* extern */

void func_020b6014(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *var_r5;

    if ((arg1 != 0) && (func_020b59a4(arg1) != 0) &&
        (var_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8), (var_r5 != NULL))) {
    loop_3:
        if ((*M2C_FIELD(var_r5, s32 **, 0) != 0) && (func_020b59a4() != 0)) {
            temp_r4 = func_020b59a4(arg1);
            if (func_02005630(temp_r4, func_020b59a4(*M2C_FIELD(var_r5, s32 **, 0))) != 0) {
                func_020b60ec(arg0, var_r5);
                return;
            }
        }
        var_r5 = M2C_FIELD(var_r5, void **, 8);
        if (var_r5 == NULL) {

        } else {
            goto loop_3;
        }
    }
}
