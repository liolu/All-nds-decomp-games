#include "m2c.h"

s32 func_020b0bbc(s32, M2C_UNK);                    /* extern */
s32 func_020b0e84(s32);                             /* extern */
s32 func_020b0ecc(s32, s32);                        /* extern */
M2C_UNK func_020b128c(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 data_021cfa1c;

s32 func_020b1234(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_021cfa1c;
    temp_r0 = func_020b0ecc(temp_r4, func_020b0bbc(func_020b0e84(temp_r4), arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020b128c(arg0, temp_r0, arg2);
    return 1;
}
