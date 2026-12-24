#include "m2c.h"

M2C_UNK func_02063d58(s32, M2C_UNK);                /* extern */
s32 func_02063e08(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK data_020c40fc;

s32 func_02063d74(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK var_r1;
    s32 temp_r0;

    temp_r0 = func_02063e08(&data_020c40fc, arg0, arg1);
    if (temp_r0 != 0) {
        if (!(arg2 & 2) || (arg2 & 1)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02063d58(temp_r0, var_r1);
    }
    return temp_r0;
}
