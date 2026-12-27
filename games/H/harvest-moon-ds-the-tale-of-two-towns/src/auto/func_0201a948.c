/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020199c8();    /* extern */
s32 func_0201c23c();                   /* extern */
s32 func_0201c27c();                   /* extern */

s32 func_0201a948(void *arg0, s32 arg1, s32 arg2) {
    u32 sp4;
    s32 sp0;
    s32 var_r4;
    void *temp_r3;

    var_r4 = arg2;
    if ((func_0201c27c(arg0, &sp0) != 0) && (func_0201c23c(arg0, &sp4) != 0) && ((u32) (sp0 + var_r4) > sp4)) {
        var_r4 = sp4 - sp0;
    }
    temp_r3                        = arg0 + 0x30;
    M2C_FIELD(arg0, void **, 0x10) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x30)   = arg1;
    M2C_FIELD(temp_r3, s32 *, 4)   = var_r4;
    func_020199c8(arg0, 0, 0);
    return var_r4;
}
