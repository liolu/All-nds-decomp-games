/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004d88();                         /* extern */
M2C_UNK func_02004dec();                         /* extern */
M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_02042bd8();                         /* extern */

s32 func_0209552c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x20;
    func_02004d88(temp_r4);
    func_02004dec(temp_r4 + 0xC);
    func_0204279c(arg0 + 8);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
