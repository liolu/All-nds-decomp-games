/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201388c();                        /* extern */

void *func_02012170(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    void *var_r4;
    void *var_r6;

    var_r4 = arg2;
    var_r6 = arg3;
    if (var_r4 != NULL) {
        do {
            if (func_0201388c(var_r4 + 0xC, arg1) == 0) {
                var_r6 = var_r4;
                var_r4 = M2C_FIELD(var_r4, void **, 0);
            } else {
                var_r4 = M2C_FIELD(var_r4, void **, 4);
            }
        } while (var_r4 != NULL);
    }
    return var_r6;
}
