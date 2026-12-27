#include "m2c.h"

u32 func_02061aa4();                                /* extern */
u32 func_02061aac();                         /* extern */

s32 func_0206171c(M2C_UNK arg0) {
    u32 temp_r4;

    temp_r4 = func_02061aa4();
    if (temp_r4 >= func_02061aac(arg0)) {
        return 1;
    }
    return 0;
}
