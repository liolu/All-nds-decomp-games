/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200e154();                /* extern */
M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490(); /* extern */
void *func_0200e5ac();                              /* extern */
M2C_UNK func_0200eb18();                            /* extern */

s32 func_0200f024(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200e154(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e418(0, arg1);
    func_0200eb18();
    temp_r0_2 = func_0200e5ac();
    var_r0    = func_0200e490(0, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg3);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
