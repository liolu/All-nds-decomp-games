#include "m2c.h"

s32 func_020be050(s32, M2C_UNK);                    /* extern */
s32 func_020be320(s32);                             /* extern */
s32 func_020be368(s32, s32);                        /* extern */
M2C_UNK func_020be728(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 data_021c0e90;

s32 func_020be6d0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_021c0e90;
    temp_r0 = func_020be368(temp_r4, func_020be050(func_020be320(temp_r4), arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020be728(arg0, temp_r0, arg2);
    return 1;
}
