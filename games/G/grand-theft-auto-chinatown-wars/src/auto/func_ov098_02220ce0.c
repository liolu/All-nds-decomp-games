/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02220d00(); /* extern */
M2C_UNK func_ov098_02220d08();        /* extern */

void func_ov098_02220ce0(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_ov098_02220d00(&sp0, 0, arg1, 0);
    func_ov098_02220d08(arg0, &sp0);
}
