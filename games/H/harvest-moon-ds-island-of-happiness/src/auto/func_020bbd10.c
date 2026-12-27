#include "m2c.h"

s32 func_02023d30();                         /* extern */

s32 func_020bbd10(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_02023d30(arg1);
    return func_02023d30(arg2) - temp_r4;
}
