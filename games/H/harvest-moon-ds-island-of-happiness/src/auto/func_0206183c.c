#include "m2c.h"

u32 func_02061a24();                         /* extern */
u32 func_02061a2c();                                /* extern */

s32 func_0206183c(M2C_UNK arg0) {
    u32 temp_r4;

    temp_r4 = func_02061a2c();
    if (temp_r4 >= func_02061a24(arg0)) {
        return 1;
    }
    return 0;
}
