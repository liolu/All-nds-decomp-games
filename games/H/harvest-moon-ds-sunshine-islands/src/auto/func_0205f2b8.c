#include "m2c.h"

s32 func_0205fed8();                                /* extern */
extern M2C_UNK data_020bff0c;

s32 func_0205f2b8(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0205fed8() != 0) {
        var_r4 = M2C_FIELD(&data_020bff0c, s32 *, 8);
    }
    return var_r4;
}
