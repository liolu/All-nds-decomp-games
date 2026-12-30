#include "m2c.h"

s32 func_020085d0(); /* extern */
s32 func_0208c908();           /* extern */
extern M2C_UNK data_02100cf8;

s32 func_0208ccb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020085d0(&data_02100cf8, arg1, 0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208c908(arg0, temp_r0, arg2);
}
