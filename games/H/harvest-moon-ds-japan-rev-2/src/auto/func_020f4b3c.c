/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c182c();       /* extern */
M2C_UNK func_020f4b74(); /* extern */

void func_020f4b3c(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020f4b74(arg0, arg1 * 4, 4, &sp0);
    func_020c182c(arg0, sp0, 0);
}
