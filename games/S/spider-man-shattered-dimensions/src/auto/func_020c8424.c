/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0200b7ec();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_02018a40();                         /* extern */
M2C_UNK func_020c7740();                         /* extern */

s32 func_020c8424(s32 arg0) {
    s32 temp_r4;

    func_0200b7ec(arg0 + 0xD8);
    temp_r4 = arg0 + 0x28;
    func_02018a40(temp_r4 + 0x5C);
    func_02017d8c(temp_r4);
    func_020c7740(arg0);
    func_02009540(arg0);
    return arg0;
}
