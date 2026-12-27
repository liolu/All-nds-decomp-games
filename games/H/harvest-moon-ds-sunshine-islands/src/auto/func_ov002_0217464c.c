#include "m2c.h"

u32 func_ov002_02174794();                   /* extern */
u32 func_ov002_0217479c();                          /* extern */

s32 func_ov002_0217464c(M2C_UNK arg0) {
    u32 temp_r4;

    temp_r4 = func_ov002_0217479c();
    if (temp_r4 >= func_ov002_02174794(arg0)) {
        return 1;
    }
    return 0;
}
