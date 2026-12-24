/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02145554();
extern s32 data_021fd700;
extern M2C_UNK func_02145204;

s32 func_021457fc(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(spC, s32 *, 4) = 0;
    (*(s32 *) spC)           = arg0;
    var_r0 = func_02145554(arg2, 0x7FFFFFFF, (s32) &func_02145204, (s32) spC, /* extra? */ sp1C, /* extra? */ sp18,
                           /* extra? */ sp14);
    if (arg1 != NULL) {
        *arg1 = arg0 + (*(s32 *) sp1C);
    }
    if (((*(s32 *) sp14) != 0) || (((*(s32 *) sp18) == 0) && ((u32) var_r0 > 0x7FFFFFFFU)) ||
        (((*(s32 *) sp18) != 0) && ((u32) var_r0 > 0x80000000U))) {
        if ((*(s32 *) sp18) != 0) {
            var_r0_2 = 0x80000000;
        } else {
            var_r0_2 = 0x7FFFFFFF;
        }
        data_021fd700 = 0x22;
        return var_r0_2;
    }
    if ((*(s32 *) sp18) != 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
