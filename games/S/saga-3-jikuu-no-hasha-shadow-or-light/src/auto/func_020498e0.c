/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203eec4();                    /* extern */
s32 func_0203f458();                             /* extern */

void func_020498e0(s32 arg0, s32 arg1) {
    if (func_0203f458(arg0 + 0x58) != 2) {
        func_0203eec4(arg0 + 0x58, arg1);
    }
}
