/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012b04();     /* extern */
s32 func_02013028();                   /* extern */

void func_02012980(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02012b04(0x12, arg0, arg1, arg2, func_02013028(arg0, arg3, arg4));
}
