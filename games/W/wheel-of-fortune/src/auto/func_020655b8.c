/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_02008000();                         /* extern */

s32 func_020655b8(s32 arg0) {
    func_020064d8(arg0 + 0x24);
    func_02008000(arg0);
    return arg0;
}
