#include "m2c.h"

void func_020649b4();
s32 func_02034f90(void *arg0, s32 arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        return 0;
    }
    var_r1 = 0;
    if (arg1 == 2) {
        func_020649b4(arg0);
        var_r1                   = 1;
        M2C_FIELD(arg0, s8 *, 8) = 1;
    }
    return var_r1;
}
