/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02025eb0(void **arg0, void *arg1) {
    void *var_r0;
    void *var_r2;

    var_r2 = *arg0;
    if (var_r2 == NULL) {
        *arg0 = arg1;
        return;
    }
    var_r0 = M2C_FIELD(var_r2, void **, 0x10);
    if (var_r0 != NULL) {
        do {
            var_r2 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 0x10);
        } while (var_r0 != NULL);
    }
    M2C_FIELD(var_r2, void **, 0x10) = arg1;
}
