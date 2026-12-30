#include "m2c.h"

s32 func_02008738();     /* extern */
s32 func_0208b1c0();           /* extern */
extern M2C_UNK data_020fdd2c;

s32 func_0208b5ac(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_02008738(&data_020fdd2c, arg1, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208b1c0(arg0, temp_r0, arg2);
}
