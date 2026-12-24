/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f8954();                            /* extern */
M2C_UNK func_020f89ac();               /* extern */

void func_020f8a04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020f8954();
    func_020f89ac(arg0, arg1 + (arg2 * 2), arg3);
}
