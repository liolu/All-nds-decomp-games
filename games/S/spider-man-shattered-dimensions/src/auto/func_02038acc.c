/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038ae4();                         /* extern */
M2C_UNK func_0203909c();                         /* extern */

s32 func_02038acc(s32 arg0) {
    func_02038ae4(arg0 + 0xC0);
    func_0203909c(arg0 + 0xA8);
    return arg0;
}
