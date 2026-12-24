/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_020a68b4(void *arg0) {
    s16 var_r2;
    void *temp_r1;

    var_r2  = 0;
    temp_r1 = *M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, s16 *, 0x6E);
    }
    return var_r2;
}
