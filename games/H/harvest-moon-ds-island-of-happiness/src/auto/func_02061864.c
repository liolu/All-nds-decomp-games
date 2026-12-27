#include "m2c.h"

s32 func_02061adc();                                /* extern */
s32 func_02061b4c();                         /* extern */

s32 func_02061864(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02061adc();
    if (temp_r4 != func_02061b4c(arg0)) {
        return 1;
    }
    return 0;
}
