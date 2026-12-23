/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02092cfc();                         /* extern */
M2C_UNK func_0209309c();                         /* extern */

s32 func_0204bbec(s32 arg0) {
    func_0209309c(arg0 + 0x60);
    func_02092cfc(arg0);
    func_02008000(arg0);
    return arg0;
}
