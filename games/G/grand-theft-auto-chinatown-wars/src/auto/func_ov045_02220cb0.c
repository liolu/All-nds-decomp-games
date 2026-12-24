/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov045_02220ccc();   /* extern */
M2C_UNK func_ov045_02220d20();        /* extern */

void func_ov045_02220cb0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov045_02220d20(&sp0, arg2);
    func_ov045_02220ccc(arg0, arg1, &sp0);
}
