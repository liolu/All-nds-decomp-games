#include "m2c.h"

s32 func_0209dde0();                /* extern */
M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0(); /* extern */
void *func_0209e1ec();                              /* extern */

s32 func_0209efb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0209dde0(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209e060(0, arg1);
    temp_r0_2 = func_0209e1ec();
    var_r0    = func_0209e0d0(0, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg3);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
