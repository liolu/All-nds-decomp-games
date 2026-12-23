/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_02042bd8();                         /* extern */

s32 func_02096c08(s32 arg0) {
    func_0204279c(arg0 + 0x30);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
