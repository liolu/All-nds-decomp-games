/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200fc54();                /* extern */
M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90(); /* extern */
void *func_020100ac();                              /* extern */
M2C_UNK func_02010618();                            /* extern */

s32 func_02010c64(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200fc54(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ff18(0, arg1);
    func_02010618();
    temp_r0_2 = func_020100ac();
    var_r0    = func_0200ff90(0, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg3);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
