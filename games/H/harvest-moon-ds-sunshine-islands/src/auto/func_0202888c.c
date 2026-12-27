#include "m2c.h"

s32 func_0202888c(void *arg0) {
    s32 var_r1;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = 0;
    if (var_r0 != NULL) {
        do {
            var_r0 = M2C_FIELD(var_r0, void **, 4);
            var_r1 += 1;
        } while (var_r0 != NULL);
    }
    return var_r1;
}
