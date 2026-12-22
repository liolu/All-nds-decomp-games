/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007b4c();                    /* extern */
M2C_UNK func_0200869c();                         /* extern */
M2C_UNK func_020312b8();       /* extern */

void func_02031338(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020312b8(arg0, arg2, arg3);
    func_02007b4c(arg0, arg0 + arg1);
    func_0200869c(arg0);
}
