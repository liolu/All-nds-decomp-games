/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */
M2C_UNK func_020d1c64();                         /* extern */

s32 func_0203ac4c(s32 arg0) {
    func_020d1c64(arg0 + 0x10);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
