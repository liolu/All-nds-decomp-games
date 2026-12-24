/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02033a88(void *arg0) {
    void *var_r1;

    var_r1 = *M2C_FIELD(arg0, void ***, 0x19C);
    if (var_r1 == NULL) {
        var_r1 = arg0;
    }
    return var_r1;
}
