#include "m2c.h"

void func_0205a8f8(void *arg0, void *arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, void **, 0x3B8) = arg1;
    if (arg1 != NULL) {
        var_r1 = M2C_FIELD(arg1, s32 *, 0x388);
    } else {
        var_r1 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x3BC) = var_r1;
}
