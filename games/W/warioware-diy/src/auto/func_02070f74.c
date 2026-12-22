#include "m2c.h"

extern void *data_020c5bac;

void func_02070f74(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = data_020c5bac;
    }
    M2C_FIELD(var_r0, s32 *, 0xA8) = arg1;
}
