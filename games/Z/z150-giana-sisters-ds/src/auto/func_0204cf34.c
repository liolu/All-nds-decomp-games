/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0204cf34(void *arg0, u32 arg1, void **arg2, s8 *arg3, s8 *arg4) {
    void *var_r0;
    void *var_r4;

    *arg2  = NULL;
    var_r0 = arg0 + 4;
    var_r4 = M2C_FIELD(arg0, void **, 4);
    *arg3  = 1;
    *arg4  = 1;
    if (var_r4 != NULL) {
        do {
            var_r0 = var_r4;
            if (arg1 < (u32) M2C_FIELD(var_r4, u32 *, 0xC)) {
                var_r4 = M2C_FIELD(var_r4, void **, 0);
                *arg3  = 1;
            } else {
                *arg2  = var_r4;
                var_r4 = M2C_FIELD(var_r4, void **, 4);
                *arg3  = 0;
                *arg4  = 0;
            }
        } while (var_r4 != NULL);
    }
    return var_r0;
}
