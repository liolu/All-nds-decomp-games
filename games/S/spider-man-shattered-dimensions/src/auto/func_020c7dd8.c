/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02006708();                         /* extern */
M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0201414c();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_020c7740();                         /* extern */

s32 func_020c7dd8(s32 arg0) {
    s32 temp_r5;

    func_02006708(arg0 + 0x71C);
    temp_r5 = arg0 + 0x28;
    func_0201414c(temp_r5 + 0x5C);
    func_02017d8c(temp_r5);
    func_020c7740(arg0);
    func_02009540(arg0);
    return arg0;
}
