/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d44c();                            /* extern */
s32 func_0209d598();                                /* extern */
M2C_UNK func_0209d5cc();              /* extern */
M2C_UNK func_0209d6ac();    /* extern */

void func_0209c138(s32 arg0, s32 arg1) {
    s32 sp0[21];

    func_0209d6ac(sp0, arg1 + 0x10, arg0, 1);
    func_0209d44c();
    func_0209d5cc(func_0209d598(), sp0);
}
