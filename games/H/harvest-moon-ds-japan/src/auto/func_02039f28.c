#include "m2c.h"

s32 func_02014558();                                /* extern */
M2C_UNK func_02039594(M2C_UNK, s32);                /* extern */

s32 func_02039f28(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r2 == 0xF) {
        func_02039594(arg0, temp_r2);
        return 0;
    }
    return func_02014558(arg0, arg1);
}
