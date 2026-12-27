#include "m2c.h"

s32 func_020c8f2c(s32, M2C_UNK);                    /* extern */
s32 func_020c91fc(s32);                             /* extern */
s32 func_020c9244(s32, s32);                        /* extern */
M2C_UNK func_020c9604(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 data_021cba90;

s32 func_020c95ac(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_021cba90;
    temp_r0 = func_020c9244(temp_r4, func_020c8f2c(func_020c91fc(temp_r4), arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020c9604(arg0, temp_r0, arg2);
    return 1;
}
