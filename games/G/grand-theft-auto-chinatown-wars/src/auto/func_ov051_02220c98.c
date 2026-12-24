/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov051_02220cb4();   /* extern */
M2C_UNK func_ov051_02220d08();        /* extern */

void func_ov051_02220c98(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov051_02220d08(&sp0, arg2);
    func_ov051_02220cb4(arg0, arg1, &sp0);
}
