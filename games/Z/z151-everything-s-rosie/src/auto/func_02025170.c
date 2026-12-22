/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020258bc();                    /* extern */

void *func_02025170(void *arg0, M2C_UNK arg1, void **arg2, s8 *arg3, s8 *arg4) {
    s32 var_r0;
    void *var_r5;
    void *var_r6;

    *arg2  = NULL;
    var_r6 = M2C_FIELD(arg0, void **, 4);
    *arg3  = 1;
    *arg4  = 1;
    var_r5 = arg0 + 4;
    if (var_r6 != NULL) {
        do {
            var_r5 = var_r6;
            if (func_020258bc(arg1, var_r6 + 0xC) < 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                var_r6 = M2C_FIELD(var_r6, void **, 0);
                *arg3  = 1;
            } else {
                *arg2  = var_r6;
                var_r6 = M2C_FIELD(var_r6, void **, 4);
                *arg3  = 0;
                *arg4  = 0;
            }
        } while (var_r6 != NULL);
    }
    return var_r5;
}
