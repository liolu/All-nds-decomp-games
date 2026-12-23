/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020189d8();            /* extern */
s32 func_0201a1bc();                   /* extern */
s32 func_0201a1e4();                   /* extern */

s32 func_02019238(void *arg0, s32 arg1, s32 arg2) {
    u32 sp4;
    s32 sp0;
    s32 var_r4;
    void *temp_r0;

    var_r4 = arg2;
    if ((func_0201a1e4(arg0, &sp0) != 0) && (func_0201a1bc(arg0, &sp4) != 0) && ((u32) (sp0 + var_r4) > sp4)) {
        var_r4 = sp4 - sp0;
    }
    temp_r0                        = arg0 + 0x30;
    M2C_FIELD(arg0, void **, 0x10) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)   = var_r4;
    M2C_FIELD(arg0, s32 *, 0x30)   = arg1;
    func_020189d8(arg0, 0, 0);
    return var_r4;
}
