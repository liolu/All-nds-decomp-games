/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02014e9c();                         /* extern */
M2C_UNK func_020186a8();                         /* extern */

s32 func_02015510(s32 arg0) {
    func_02014e9c(arg0 + 0x64);
    func_020186a8(arg0);
    func_02009540(arg0);
    return arg0;
}
