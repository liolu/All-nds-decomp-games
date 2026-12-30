#include "m2c.h"

s32 func_02008728();     /* extern */
s32 func_0208c95c();           /* extern */
extern M2C_UNK data_020fdc58;

s32 func_0208cd48(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_02008728(&data_020fdc58, arg1, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208c95c(arg0, temp_r0, arg2);
}
