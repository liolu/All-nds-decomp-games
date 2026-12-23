#include "m2c.h"

s32 func_02080430();                                /* extern */
M2C_UNK func_ov003_020c5d68();               /* extern */

s32 func_ov003_020c5f78(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02080430();
    if (temp_r0 != 0) {
        func_ov003_020c5d68(arg0);
    }
    return temp_r0;
}
