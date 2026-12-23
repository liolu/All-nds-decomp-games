/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020326c0();               /* extern */
M2C_UNK func_0211030c();                    /* extern */
M2C_UNK func_02110aa4();                         /* extern */

void func_02032734(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020326c0(arg0, arg2, arg3);
    func_0211030c(arg0, arg0 + arg1);
    func_02110aa4(arg0);
}
