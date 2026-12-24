#include "m2c.h"

s32 func_0205016c();                             /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9f28;

s32 func_0204ffa4(void *arg0, s32 *arg1) {
    s32 var_r1;

    if (arg0 != NULL) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        func_0205376c(0, &data_020e9f28, -2);
        return -2;
    }
    if (arg1 != NULL) {
        *arg1 = func_0205016c(M2C_FIELD(arg0, s32 *, 0x9C));
    }
    return 0;
}
