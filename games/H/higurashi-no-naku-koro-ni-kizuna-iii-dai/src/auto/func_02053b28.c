#include "m2c.h"

M2C_UNK func_02053da4();     /* extern */

void func_02053b28(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    s32 sp0;
    s32 var_r0;

    func_02053da4(arg0, arg1, &sp0);
    if (sp0 < 0) {
        var_r0 = -1;
    } else {
        var_r0 = sp0 + 0x100;
    }
    *arg2 = var_r0;
}
