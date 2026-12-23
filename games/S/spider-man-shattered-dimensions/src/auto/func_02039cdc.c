/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02038ae4();                            /* extern */

s32 func_02039cdc(s32 arg0) {
    func_02038ae4();
    func_02009540(arg0);
    return arg0;
}
