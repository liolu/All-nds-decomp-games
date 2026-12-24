#include "m2c.h"

extern M2C_UNK data_022bb29c;

s32 func_02099920(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (*(u8 *) ((s8 *) &data_022bb29c + arg0) != 0) {
        var_r2 = 1;
    }
    return var_r2;
}
