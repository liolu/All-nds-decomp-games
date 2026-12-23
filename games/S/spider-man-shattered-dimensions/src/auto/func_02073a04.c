/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020167ec();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */

s32 func_02073a04(s32 arg0) {
    func_020167ec(arg0 + 0x5C);
    func_02017d8c(arg0);
    return arg0;
}
