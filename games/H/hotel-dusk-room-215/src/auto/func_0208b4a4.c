#include "m2c.h"

s32 func_0200853c(); /* extern */
s32 func_0208b0f4();           /* extern */
extern M2C_UNK data_020fd818;

s32 func_0208b4a4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0200853c(&data_020fd818, arg1, 0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0208b0f4(arg0, temp_r0, arg2);
}
