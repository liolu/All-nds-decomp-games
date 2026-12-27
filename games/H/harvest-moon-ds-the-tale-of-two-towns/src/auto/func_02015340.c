/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0(); /* extern */
void *func_0201460c();                              /* extern */
s32 func_0201467c();                /* extern */
M2C_UNK func_02014b9c();                            /* extern */

s32 func_02015340(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0201467c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02014478(3, arg0);
    func_02014b9c();
    temp_r0_2 = func_0201460c();
    var_r0    = func_020144f0(3, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
