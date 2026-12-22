/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007b6c();                    /* extern */
M2C_UNK func_02008734();                         /* extern */
M2C_UNK func_020312b8();       /* extern */

void func_02031368(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020312b8(arg0, arg2, arg3);
    func_02007b6c(arg0, arg0 + arg1);
    func_02008734(arg0);
}
