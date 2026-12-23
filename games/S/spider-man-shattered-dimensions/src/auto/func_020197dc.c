/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_020197dc(s32 arg0) {
    func_0203a15c(arg0 + 0x18);
    func_02017d8c(arg0);
    func_02009540(arg0);
    return arg0;
}
