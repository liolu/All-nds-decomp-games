/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02011ed4();                         /* extern */
M2C_UNK func_0205329c();                         /* extern */

s32 func_020930b8(s32 arg0) {
    func_0205329c(arg0 + 0x69C);
    func_02011ed4(arg0);
    func_02008000(arg0);
    return arg0;
}
