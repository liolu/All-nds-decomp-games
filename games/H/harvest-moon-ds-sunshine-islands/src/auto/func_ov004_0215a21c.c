#include "m2c.h"

s32 func_ov004_0215a3c0();                    /* extern */
s32 func_ov004_0215a3e8();               /* extern */
M2C_UNK func_ov004_0215a428();                /* extern */
M2C_UNK func_ov004_0215a448();                      /* extern */

void func_ov004_0215a21c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    func_ov004_0215a448();
    func_ov004_0215a428(arg0);
    if (func_ov004_0215a3e8(arg0, arg1) == 0) {
        *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8) = arg1;
        return;
    }
    if (arg2 != 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_ov004_0215a3c0(arg0);
    }
    *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8) = var_r0;
}
