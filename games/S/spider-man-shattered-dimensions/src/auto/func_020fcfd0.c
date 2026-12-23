/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_020fcfd0(s32 arg0) {
    func_0203a15c(arg0 + 0xC);
    func_02017d8c(arg0);
    return arg0;
}
