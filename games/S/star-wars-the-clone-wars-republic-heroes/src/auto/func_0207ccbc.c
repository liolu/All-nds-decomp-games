/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207ccbc(void *arg0) {
    void *var_r0;
    void *var_r1;
    void *var_r2;

    var_r0 = arg0;
    var_r1 = M2C_FIELD(var_r0, void **, 0x10);
    var_r2 = M2C_FIELD(var_r1, void **, 0x10);
    if (var_r2 != NULL) {
        do {
            var_r0 = var_r1;
            var_r1 = var_r2;
            var_r2 = M2C_FIELD(var_r2, void **, 0x10);
        } while (var_r2 != NULL);
    }
    return var_r0;
}
