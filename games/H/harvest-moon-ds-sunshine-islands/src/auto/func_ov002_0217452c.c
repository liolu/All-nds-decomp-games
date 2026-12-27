#include "m2c.h"

u32 func_ov002_02174814();                          /* extern */
u32 func_ov002_0217481c();                   /* extern */

s32 func_ov002_0217452c(M2C_UNK arg0) {
    u32 temp_r4;

    temp_r4 = func_ov002_02174814();
    if (temp_r4 >= func_ov002_0217481c(arg0)) {
        return 1;
    }
    return 0;
}
