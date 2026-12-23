/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020fec();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_02021134(s32 arg0) {
    func_0203a15c(arg0 + 0x1C);
    func_02020fec(arg0 + 0xC);
    return arg0;
}
