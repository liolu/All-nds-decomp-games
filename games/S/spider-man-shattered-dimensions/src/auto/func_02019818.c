/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_02018a40();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_02019818(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x5C;
    func_0203a15c(temp_r4 + 0x18);
    func_02017d8c(temp_r4);
    func_02018a40(arg0);
    func_02009540(arg0);
    return arg0;
}
