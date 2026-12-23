/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02021034();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_0202107c(s32 arg0) {
    func_0203a15c(arg0 + 0x1C);
    func_02021034(arg0 + 0xC);
    func_02009540(arg0);
    return arg0;
}
