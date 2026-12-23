/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02009d9c();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */
M2C_UNK func_0204f0a8();                         /* extern */

s32 func_020a5cc0(s32 arg0) {
    func_02009d9c(arg0 + 0x5C);
    func_0204f0a8(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
