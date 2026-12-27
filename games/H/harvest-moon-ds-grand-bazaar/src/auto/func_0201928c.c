#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a150;

s32 func_0201928c(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_0215a150, s8 *, 6) == 3) {
        if (func_0204025c(0x30D) == 0) {
            var_r0 = 0xAE;
        } else {
            var_r0 = -1;
        }
        return var_r0;
    }
    return 0xAC;
}
