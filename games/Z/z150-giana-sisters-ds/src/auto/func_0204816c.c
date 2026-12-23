/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_02046564();                         /* extern */
M2C_UNK func_0204ef30();                         /* extern */

s32 func_0204816c(s32 arg0) {
    func_02046564(arg0 + 0xCC);
    func_0204ef30(arg0);
    func_020396ec(arg0);
    return arg0;
}
