/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();                /* extern */
M2C_UNK func_0200e418();            /* extern */
s32 func_0200e490();                /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e61c();       /* extern */

s32 func_0200f964(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0200e5ac();
    temp_r0 = func_0200e61c(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02003e6c(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_0200e418(0x10, arg0);
    var_r0 = func_0200e490(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
