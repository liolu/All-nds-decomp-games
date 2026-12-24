/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028cbc(s32 arg0) {
    s32 temp_r3;
    unsigned int new_var;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;
    void *temp_r4_2;
    void *temp_r4_3;
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) (arg0 + (*((s32 *) (((s8 *) arg0) + 0))));
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) (arg0 + (*((s32 *) (((s8 *) arg0) + 4))));
    var_r1                         = 0;
    new_var                        = arg0;
    var_r2                         = 0;
    do {
        temp_r4 = *((s32 *) (((s8 *) new_var) + 4));
        var_r1 += 1;
        *((s32 *) (((s8 *) temp_r4) + var_r2)) = new_var + (*((s32 *) (((s8 *) temp_r4) + var_r2)));
        temp_r4_2                              = (*((s32 *) (((s8 *) new_var) + 4))) + var_r2;
        *((s32 *) (((s8 *) temp_r4_2) + 4))    = (s32) (new_var + (*((s32 *) (((s8 *) temp_r4_2) + 4))));
        temp_r4_3                              = (*((s32 *) (((s8 *) arg0) + 4))) + var_r2;
        temp_r3                                = *((s32 *) (((s8 *) temp_r4_3) + 8));
        var_r2 += 0x20;
        *((s32 *) (((s8 *) temp_r4_3) + 8)) = (s32) (arg0 + temp_r3);
    } while (var_r1 < 0x35);
    return arg0;
}
