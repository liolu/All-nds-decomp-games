/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_0201a71c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */

s32 func_0203c0f4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x10;
    func_0201a71c(temp_r4 + 0x5C);
    func_02017d8c(temp_r4);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
