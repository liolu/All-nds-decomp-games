/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0201d54c();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */

s32 func_0201d5fc(s32 arg0) {
    func_0204279c(arg0 + 0x1C);
    func_0201d54c(arg0 + 0xC);
    func_02008000(arg0);
    return arg0;
}
