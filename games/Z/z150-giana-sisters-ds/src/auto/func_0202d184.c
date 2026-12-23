/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012a80();                    /* extern */
M2C_UNK func_02013244();                         /* extern */
M2C_UNK func_0202d110();               /* extern */

void func_0202d184(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0202d110(arg0, arg2, arg3);
    func_02012a80(arg0, arg0 + arg1);
    func_02013244(arg0);
}
