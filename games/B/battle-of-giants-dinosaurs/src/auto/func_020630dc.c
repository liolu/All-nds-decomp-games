/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020630dc(void *arg0, void **arg1) {
    void *temp_r2;
    void *var_r0;

    var_r0  = arg0;
    temp_r2 = *arg1;
    if (temp_r2 != NULL) {
        var_r0 = temp_r2;
        *arg1  = M2C_FIELD(temp_r2, void **, 0xC);
    }
    return var_r0;
}
