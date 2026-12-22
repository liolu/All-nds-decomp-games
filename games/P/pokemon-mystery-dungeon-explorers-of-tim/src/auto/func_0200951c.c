#include "m2c.h"

void func_0200951c(void *arg0) {
    void *temp_r2;
    void *var_r0;

    var_r0 = arg0;
loop_1:
    temp_r2                          = M2C_FIELD(var_r0, void **, 0x24);
    M2C_FIELD(var_r0, s32 *, 0x20)   = 0;
    M2C_FIELD(var_r0, void **, 0x24) = NULL;
    if (temp_r2 != NULL) {
        var_r0 = temp_r2;
        goto loop_1;
    }
}
