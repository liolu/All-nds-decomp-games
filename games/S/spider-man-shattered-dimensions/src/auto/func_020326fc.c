/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020326c0();               /* extern */
M2C_UNK func_021102dc();                    /* extern */

void func_020326fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020326c0(arg0, arg2, arg3);
    func_021102dc(arg0, arg0 + arg1);
}
