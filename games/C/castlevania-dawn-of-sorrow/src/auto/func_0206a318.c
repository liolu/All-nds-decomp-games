/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020694c4();                /* extern */
void *func_020695e4();                              /* extern */
s32 func_020695f4(); /* extern */
M2C_UNK func_02069748();            /* extern */

s32 func_0206a318(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020694c4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02069748(3, arg0);
    temp_r0_2 = func_020695e4();
    var_r0 =
        func_020695f4(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
