#include "m2c.h"

s32 func_0208fa3c();                                /* extern */
s32 func_0208fa78();                /* extern */
s32 func_0208fe7c();                    /* extern */
M2C_UNK func_0208ff94();                         /* extern */

void func_0208fb0c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0208fa3c();
    temp_r4 = func_0208fa78(arg1, arg2);
    if (func_0208fe7c(arg0, temp_r5) == 0) {
        return;
    }
    func_0208ff94(temp_r4);
}
