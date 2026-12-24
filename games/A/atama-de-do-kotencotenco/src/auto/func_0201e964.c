#include "m2c.h"

void func_0201e964(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        var_r0 += 4;
    }
    M2C_FIELD(var_r0, s32 *, 0x18) = arg1;
}
