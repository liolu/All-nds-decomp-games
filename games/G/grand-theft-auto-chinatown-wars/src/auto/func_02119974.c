/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02113520();                    /* extern */
s32 func_02118478(); /* extern */
s32 func_021197b0();                 /* extern */

s32 func_02119974(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK spC;
    s32 var_r0;
    void *temp_r1;

    temp_r1                          = *arg0;
    M2C_FIELD(temp_r1, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x238) + 1);
    var_r0                           = func_02118478(arg0, 3, arg1, &spC, arg2, arg3, arg4);
    if (var_r0 == 0) {
        var_r0 = func_021197b0(arg0, spC);
        if ((var_r0 == 0) &&
            ((M2C_FIELD(spC, s32 *, 8) == 0) || (var_r0 = func_02113520(arg0, M2C_FIELD(spC, s32 *, 0x18)), (var_r0 == 0)))) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
