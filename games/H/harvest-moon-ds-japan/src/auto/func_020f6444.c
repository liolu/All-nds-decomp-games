/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c2b2c();       /* extern */
M2C_UNK func_020f647c(); /* extern */

void func_020f6444(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020f647c(arg0, arg1 * 4, 4, &sp0);
    func_020c2b2c(arg0, sp0, 0);
}
