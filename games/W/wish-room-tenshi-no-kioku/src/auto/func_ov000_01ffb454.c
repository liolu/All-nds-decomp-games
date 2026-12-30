#include "m2c.h"

s32 func_02008524(); /* extern */
s32 func_ov000_01ffaf7c();                   /* extern */
extern M2C_UNK data_020fdd2c;

s32 func_ov000_01ffb454(M2C_UNK arg0, M2C_UNK arg1) {
    s32 fwd;
    fwd = func_02008524(&data_020fdd2c, arg1, 0, 1);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffaf7c(arg0, fwd);
}
