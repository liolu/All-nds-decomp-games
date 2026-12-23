/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020e3a0c(void *arg0) {
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, s8 *, 3) != 0) {
        var_r0 = M2C_FIELD(var_r0, void **, 0);
    }
    return var_r0;
}
