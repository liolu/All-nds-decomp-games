#include "m2c.h"

s32 func_02008524(); /* extern */
s32 func_0208b1c0();           /* extern */
extern M2C_UNK data_020fdd2c;

s32 func_0208b570(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02008524(&data_020fdd2c, arg1, 0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208b1c0(arg0, temp_r0, arg2);
}
