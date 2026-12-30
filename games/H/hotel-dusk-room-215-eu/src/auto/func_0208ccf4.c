#include "m2c.h"

s32 func_020087e4();     /* extern */
s32 func_0208c908();           /* extern */
extern M2C_UNK data_02100cf8;

s32 func_0208ccf4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_020087e4(&data_02100cf8, arg1, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208c908(arg0, temp_r0, arg2);
}
