#include "m2c.h"

s32 func_02009870();
s32 func_02098d00();
extern M2C_UNK data_02107b98;
u16 func_020099f4(s32 arg0) {
    u16 var_r0;
    long new_var;
    if (func_02009870(arg0) == 0) {
        return 0U;
    }
    new_var = func_02098d00(&data_02107b98);
    var_r0  = *((u16 *) (((s8 *) arg0) + 8));
    if (0 == new_var) {
        var_r0 = 0xFF - var_r0;
    }
    return var_r0;
}
