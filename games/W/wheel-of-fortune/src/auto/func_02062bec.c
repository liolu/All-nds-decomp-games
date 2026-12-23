/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_0205c7a8();                         /* extern */

s32 func_02062bec(s32 arg0) {
    func_0204279c(arg0 + 0x24);
    func_0204279c(arg0 + 0x18);
    func_0205c7a8(arg0);
    func_02008000(arg0);
    return arg0;
}
