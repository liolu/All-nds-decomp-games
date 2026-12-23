/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004ed0();                         /* extern */
M2C_UNK func_02004f34();                         /* extern */
M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */

s32 func_020cb4a8(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x20;
    func_02004ed0(temp_r4);
    func_02004f34(temp_r4 + 0xC);
    func_0203a15c(arg0 + 8);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
