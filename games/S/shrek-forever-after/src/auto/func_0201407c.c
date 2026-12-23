/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201407c(void **arg0, void *arg1) {
    void *var_r2;
    void *var_r3;

    var_r3 = M2C_FIELD(arg1, void **, 0x2C);
    var_r2 = var_r3;
    if (var_r3 != NULL) {
        var_r2 -= 0xC;
    }
    if (var_r2 != NULL) {
        if (var_r3 != NULL) {
            var_r3 -= 0xC;
        }
        func_0201407c(arg0, var_r3);
        return;
    }
    *arg0 = arg1;
}
