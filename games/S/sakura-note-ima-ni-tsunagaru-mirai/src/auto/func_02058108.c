#include "m2c.h"

void func_02058108(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = arg1;
    if (var_r1 == NULL) {
        var_r1 = arg0 + 0x30;
    }
    M2C_FIELD(var_r1, s32 *, 0) = -1;
    M2C_FIELD(var_r1, s32 *, 4) = 0;
}
