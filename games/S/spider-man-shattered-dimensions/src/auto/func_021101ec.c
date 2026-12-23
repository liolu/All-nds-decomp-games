/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110390();     /* extern */
s32 func_021108b4();                   /* extern */

void func_021101ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02110390(0x12, arg0, arg1, arg2, func_021108b4(arg0, arg3, arg4));
}
