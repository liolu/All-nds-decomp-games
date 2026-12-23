/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206666c(void **arg0, void *arg1, u32 *arg2) {
    void *var_r4;
    void *var_r5;

    var_r4 = M2C_FIELD(arg1, void **, 0xC);
    var_r5 = NULL;
    if (var_r4 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_r4, u32 *, 0x10) >= (u32) *arg2) {
                var_r5 = var_r4;
                var_r4 = M2C_FIELD(var_r4, void **, 0);
            } else {
                var_r4 = M2C_FIELD(var_r4, void **, 4);
            }
        } while (var_r4 != NULL);
    }
    if ((var_r5 == NULL) || ((u32) *arg2 < (u32) M2C_FIELD(var_r5, u32 *, 0x10))) {
        var_r5 = arg1 + 4;
    }
    *arg0 = var_r5;
}
