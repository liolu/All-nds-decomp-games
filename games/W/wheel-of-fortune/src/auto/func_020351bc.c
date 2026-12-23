/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02034f30();               /* extern */
M2C_UNK func_020af4a0();                    /* extern */
M2C_UNK func_020afbdc();                         /* extern */

void func_020351bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02034f30(arg0, arg2, arg3);
    func_020af4a0(arg0, arg0 + arg1);
    func_020afbdc(arg0);
}
