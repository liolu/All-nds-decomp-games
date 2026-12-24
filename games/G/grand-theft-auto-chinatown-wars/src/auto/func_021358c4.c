/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f94c0;
s32 func_021358c4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;
    s32 new_var;
    var_r4  = func_021366d4(arg0);
    temp_r0 = var_r4;
    var_r4  = 0;
    new_var = (s32) (&data_021f94c0);
    temp_r3 = *((s32 *) (((s8 *) (&data_021f94c0)) + 4));
    if (temp_r3 != 0) {
        *((s32 *) (((s8 *) (&data_021f94c0)) + 4)) = (s32) (temp_r3 - 1);
        var_r4                                     = temp_r3;
    }
    func_021366e8(temp_r0, new_var);
    return var_r4;
}
