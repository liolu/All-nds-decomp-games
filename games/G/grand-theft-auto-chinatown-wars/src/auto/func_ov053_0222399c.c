/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov053_022233f0();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov053_0222399c(void *arg0) {
    void *temp_r6;
    s32 *new_var;
    s32 var_r5;
    *((s32 *) (((s8 *) arg0) + 0x70)) = (var_r5 = 0);
    temp_r6                           = arg0 + 0x1C;
    do {
        new_var = (s32 *) (((s8 *) arg0) + 0x70);
        if ((func_020a74d8(func_ov053_022233f0((s32) temp_r6, var_r5)) != 0) &&
            (func_020a6f30(func_ov053_022233f0((s32) temp_r6, var_r5)) != 0)) {
            *new_var += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0xA);
    return *((s32 *) (0x70 + ((s8 *) arg0)));
}
