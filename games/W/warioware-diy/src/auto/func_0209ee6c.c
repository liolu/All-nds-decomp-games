#include "m2c.h"

M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0(); /* extern */
void *func_0209e1ec();                              /* extern */
s32 func_0209e260();                /* extern */

s32 func_0209ee6c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0209e260(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209e060(3, arg0);
    temp_r0_2 = func_0209e1ec();
    var_r0    = func_0209e0d0(3, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
