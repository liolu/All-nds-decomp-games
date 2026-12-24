#include "m2c.h"

s32 func_0204fe08();                          /* extern */
M2C_UNK func_0205376c(); /* extern */
s32 func_02054dac();                    /* extern */
extern M2C_UNK data_020e9ee0;
extern M2C_UNK data_020e9eec;

s32 func_0204fd90(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (arg0 != NULL) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0205376c(0, &data_020e9ee0, -2);
        return -2;
    }
    if (func_02054dac(arg0 + 0xB8, 1) == 1) {
        func_0205376c(0, &data_020e9eec, -4);
        return -4;
    }
    temp_r0                      = func_0204fe08(arg0);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    return temp_r0;
}
