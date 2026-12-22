/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020067a0();                    /* extern */
M2C_UNK func_02007258();                         /* extern */
M2C_UNK func_02027f1c();       /* extern */

void func_02027f9c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02027f1c(arg0, arg2, arg3);
    func_020067a0(arg0, arg0 + arg1);
    func_02007258(arg0);
}
