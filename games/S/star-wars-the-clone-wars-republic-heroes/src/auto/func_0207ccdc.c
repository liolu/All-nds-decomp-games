/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207ccdc(void *arg0) {
    void *var_r0;
    void *var_r2;
    void *var_r3;

    var_r0 = arg0;
    var_r2 = M2C_FIELD(var_r0, void **, 0x10);
    var_r3 = M2C_FIELD(var_r2, void **, 0x10);
    if (M2C_FIELD(var_r3, s32 *, 0x10) != 0) {
        do {
            var_r0 = var_r2;
            var_r2 = var_r3;
            var_r3 = M2C_FIELD(var_r3, void **, 0x10);
        } while (M2C_FIELD(var_r3, s32 *, 0x10) != 0);
    }
    return var_r0;
}
