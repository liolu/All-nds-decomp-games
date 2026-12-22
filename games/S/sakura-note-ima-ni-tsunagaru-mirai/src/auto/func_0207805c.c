#include "m2c.h"

s32 func_02073a04();                          /* extern */

s32 func_0207805c(void *arg0) {
    s32 var_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x420);
    var_r4  = 0;
    if ((temp_r5 != NULL) && (func_02073a04(temp_r5) == 1)) {
        var_r4                           = 1;
        M2C_FIELD(temp_r5, s32 *, 0x418) = 1;
        M2C_FIELD(arg0, void **, 0x420)  = NULL;
    }
    return var_r4;
}
