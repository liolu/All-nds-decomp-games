/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020177a4();                            /* extern */
M2C_UNK func_020177b4();                         /* extern */

s32 func_02017790(s32 arg0) {
    func_020177a4();
    func_020177b4(arg0 + 0xC);
    return arg0;
}
