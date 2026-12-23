/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */
M2C_UNK func_020d1c64();                         /* extern */

s32 func_020533cc(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x48;
    func_02015e5c(temp_r4);
    func_0203a15c(temp_r4 + 8);
    func_020d1c64(arg0 + 0x10);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
