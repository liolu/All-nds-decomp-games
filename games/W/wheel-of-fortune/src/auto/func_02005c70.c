/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014768();                         /* extern */
M2C_UNK func_02092cfc();                         /* extern */

s32 func_02005c70(s32 arg0) {
    func_02014768(arg0 + 0x60);
    func_02092cfc(arg0);
    return arg0;
}
