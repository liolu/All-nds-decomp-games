/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0207a78c(void *arg0, s8 arg1) {
    s8 var_r0_2;
    void *var_r0;
    void *var_r2;

    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    var_r2                      = M2C_FIELD(arg0, void **, 0x20);
    var_r0                      = var_r2;
    if (var_r2 != NULL) {
        var_r0 = var_r2 - 4;
    }
    if (var_r0 != NULL) {
        if (var_r2 != NULL) {
            var_r2 -= 4;
        }
        var_r0_2 = 1;
        if (arg1 != 0) {
            var_r0_2 = 0;
        }
        M2C_FIELD(var_r2, s8 *, 0x89) = var_r0_2;
    }
}
