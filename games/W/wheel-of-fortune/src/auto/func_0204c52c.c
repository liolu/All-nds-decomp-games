/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020080e8();                         /* extern */
M2C_UNK func_0204bdd0();                         /* extern */

s32 func_0204c52c(s32 arg0) {
    func_020080e8(arg0 + 0xC);
    func_0204bdd0(arg0);
    func_02008000(arg0);
    return arg0;
}
