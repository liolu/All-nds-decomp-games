/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov074_02220cfc();   /* extern */
M2C_UNK func_ov074_02220d50();        /* extern */

void func_ov074_02220ce0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov074_02220d50(&sp0, arg2);
    func_ov074_02220cfc(arg0, arg1, &sp0);
}
