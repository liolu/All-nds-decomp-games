#include "m2c.h"

s32 func_02061ba0();                                /* extern */
s32 func_02061bd8();                         /* extern */

s32 func_02061ab4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02061ba0();
    if (temp_r4 != func_02061bd8(arg0)) {
        return 1;
    }
    return 0;
}
