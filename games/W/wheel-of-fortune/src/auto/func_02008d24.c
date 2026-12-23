/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab060();                            /* extern */
M2C_UNK func_020ab070();               /* extern */
M2C_UNK func_020ab0b4();                            /* extern */

void func_02008d24(s32 arg0, s32 arg1, s32 arg2) {
    func_020ab060();
    func_020ab070(arg0, arg1, arg2);
    func_020ab0b4();
}
