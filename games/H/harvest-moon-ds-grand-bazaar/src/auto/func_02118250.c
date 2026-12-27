#include "m2c.h"

s32 func_02116480(); /* extern */
s32 func_02116f60();           /* extern */
s32 func_02118de0();                                /* extern */

s32 func_02118250(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_02118de0();
    if ((M2C_FIELD(arg0, s32 *, 0x2C) != 0) && (func_02116480(arg0, temp_r4, arg1, arg2, 1, 0, 0, arg3) == 0)) {
        return 0;
    }
    if (temp_r4 == 0) {
        return 1;
    }
    if (func_02116f60(temp_r4, 6, 1) != 0) {
        return 1;
    }
    return 0;
}
