/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020258bc();                    /* extern */

void *func_0202539c(s32 arg0, M2C_UNK arg1, void *arg2, void *arg3) {
    s32 var_r0;
    void *var_r6;
    void *var_r7;

    var_r7 = arg2;
    var_r6 = arg3;
    if (var_r7 != NULL) {
        do {
            if (func_020258bc(var_r7 + 0xC, arg1) < 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                var_r6 = var_r7;
                var_r7 = M2C_FIELD(var_r7, void **, 0);
            } else {
                var_r7 = M2C_FIELD(var_r7, void **, 4);
            }
        } while (var_r7 != NULL);
    }
    return var_r6;
}
