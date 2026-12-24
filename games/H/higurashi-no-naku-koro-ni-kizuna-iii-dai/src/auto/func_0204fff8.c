/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9f34;

s32 func_0204fff8(void *arg0, s32 arg1) {
    s32 var_r2;

    if (arg0 != NULL) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
        return 0;
    }
    func_0205376c(0, &data_020e9f34, -2);
    return -2;
}
