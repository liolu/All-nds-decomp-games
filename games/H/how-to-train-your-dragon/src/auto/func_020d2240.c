/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d18a0();                    /* extern */
s32 func_020d18ec();                   /* extern */
void *func_020d19b4();                              /* extern */
s32 func_020d1a04();                        /* extern */

s32 func_020d2240(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_020d1a04(1, 2);
    if (var_r0 == 0) {
        temp_r0                          = func_020d19b4();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_020d18a0(8, arg0);
        var_r0 = func_020d18ec(8, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
