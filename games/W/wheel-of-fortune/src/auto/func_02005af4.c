/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02005af4(void *arg0, s32 *arg1, void **arg2, s8 *arg3, s8 *arg4) {
    void *var_r0;
    void *var_r4;

    *arg2  = NULL;
    var_r4 = arg0 + 4;
    var_r0 = M2C_FIELD(arg0, void **, 4);
    *arg3  = 1;
    *arg4  = 1;
    if (var_r0 != NULL) {
        do {
            var_r4 = var_r0;
            if ((s32) *arg1 < (s32) M2C_FIELD(var_r0, s32 *, 0xC)) {
                var_r0 = M2C_FIELD(var_r0, void **, 0);
                *arg3  = 1;
            } else {
                *arg2  = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
                *arg3  = 0;
                *arg4  = 0;
            }
        } while (var_r0 != NULL);
    }
    return var_r4;
}
