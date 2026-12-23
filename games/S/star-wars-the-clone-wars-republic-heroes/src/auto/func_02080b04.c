/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02080b04(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 8);
    if (var_r0 != NULL) {
        do {
            var_r0 = M2C_FIELD(var_r0, void **, 8);
        } while (var_r0 != NULL);
    }
}
