/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02040508();                        /* extern */

void *func_02040fc0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 var_r0;
    void *var_r4;
    void *var_r6;

    var_r4 = arg2;
    var_r6 = arg3;
    if (var_r4 != NULL) {
        do {
            if (func_02040508(var_r4 + 0xC, arg1) < 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                var_r6 = var_r4;
                var_r4 = M2C_FIELD(var_r4, void **, 0);
            } else {
                var_r4 = M2C_FIELD(var_r4, void **, 4);
            }
        } while (var_r4 != NULL);
    }
    return var_r6;
}
