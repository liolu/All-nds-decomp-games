/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0200fbf0();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_020cb4d8();                         /* extern */

s32 func_0201f5d0(s32 arg0) {
    func_0200fbf0(arg0 + 0xA8);
    func_0203a15c(arg0 + 0x70);
    func_020cb4d8(arg0);
    func_02009540(arg0);
    return arg0;
}
