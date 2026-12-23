/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f655c();      /* extern */
M2C_UNK func_02147160();            /* extern */
s32 func_021471a0();                  /* extern */
s32 func_021476f4();                  /* extern */

s32 func_02146714(void *arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 *var_r1;
    s32 var_r4;

    var_r4 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x154) != 0) && (func_021476f4(arg0 + 0x14C, arg0 + 0x150) != 0)) {
        var_r4 = func_021471a0(arg0 + 0x14C, arg0 + 0x150);
    }
    func_020f655c(&sp4, arg0 + 0x1C, 0x52616E6B);
    if (M2C_FIELD(arg0, u8 *, 0x154) != 0) {
        var_r1 = arg0 + 0x150;
    } else {
        sp0    = 1;
        var_r1 = &sp0;
    }
    func_02147160(&sp4, var_r1);
    return var_r4;
}
