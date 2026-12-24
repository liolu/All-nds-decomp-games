/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9c84;

s32 func_0204f478(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE0) = arg2;
        return 0;
    }
    func_0205376c(0, &data_020e9c84, -2);
    return -2;
}
