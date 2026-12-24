/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02110b90(...);
s32 func_02110b94(...);
extern s32 data_021f2ca0;

s32 func_0211c9e8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s8 *temp_r0;

    if (data_021f2ca0 == 0) {
        return (s32) (-1);
    }
    var_r4 = (s32) (0);
    if (func_02110b90(data_021f2ca0) > 0) {
        do {
            temp_r0 = (s8 *) ((s8 *) func_02110b94(data_021f2ca0, var_r4));
            if ((M2C_FIELD(temp_r0, s32 *, 0) == arg0) && (M2C_FIELD(temp_r0, s32 *, 4) == arg1) &&
                (M2C_FIELD(temp_r0, s32 *, 8) == arg2)) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_02110b90(data_021f2ca0));
    }
    return (s32) (-1);
}
}
