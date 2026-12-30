#include "m2c.h"

s32 func_02008514(); /* extern */
s32 func_0208c95c();           /* extern */
extern M2C_UNK data_020fdc58;

s32 func_0208cd0c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02008514(&data_020fdc58, arg1, 0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208c95c(arg0, temp_r0, arg2);
}
