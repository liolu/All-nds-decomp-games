/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005408();                /* extern */
M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90();                /* extern */
void *func_020100ac();                              /* extern */
s32 func_0201011c();       /* extern */

s32 func_02011648(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020100ac();
    temp_r0 = func_0201011c(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02005408(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_0200ff18(0x10, arg0);
    var_r0 = func_0200ff90(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
