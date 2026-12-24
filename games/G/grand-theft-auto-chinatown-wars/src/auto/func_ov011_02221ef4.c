/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov011_02221f10();   /* extern */
M2C_UNK func_ov011_02221f64();        /* extern */

void func_ov011_02221ef4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov011_02221f64(&sp0, arg2);
    func_ov011_02221f10(arg0, arg1, &sp0);
}
