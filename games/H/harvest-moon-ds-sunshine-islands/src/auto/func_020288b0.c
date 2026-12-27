#include "m2c.h"

s32 func_020288b0(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    if (var_r0 != NULL) {
        do {
            temp_r1 = M2C_FIELD(var_r0, s32 *, 0);
            var_r0  = M2C_FIELD(var_r0, void **, 4);
            var_r2 += temp_r1;
        } while (var_r0 != NULL);
    }
    return var_r2;
}
