/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_0204e4c0();                         /* extern */

s32 func_0204e9d8(s32 arg0) {
    func_0204e4c0(arg0 + 4);
    func_020396ec(arg0);
    return arg0;
}
