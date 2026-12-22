/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006780();                    /* extern */
M2C_UNK func_02027f1c();       /* extern */

void func_02027f74(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02027f1c(arg0, arg2, arg3);
    func_02006780(arg0, arg0 + arg1);
}
