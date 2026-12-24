#include "m2c.h"

s32 func_0208ce9c(M2C_UNK, s32, s32, M2C_UNK);      /* extern */
s32 func_02096074(s32);                             /* extern */

s32 func_0208ce64(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        return -1;
    }
    return func_0208ce9c(arg0, arg1, func_02096074(arg1), arg2);
}
