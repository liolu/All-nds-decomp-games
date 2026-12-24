#include "m2c.h"

s32 func_020097dc();
s32 func_02097350();
extern M2C_UNK data_021046b8;
u16 func_02009960(s32 arg0) {
    u16 var_r0;
    long new_var;
    if (func_020097dc(arg0) == 0) {
        return 0U;
    }
    new_var = func_02097350(&data_021046b8);
    var_r0  = *((u16 *) (((s8 *) arg0) + 8));
    if (0 == new_var) {
        var_r0 = 0xFF - var_r0;
    }
    return var_r0;
}
