/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff852c();                         /* extern */
M2C_UNK func_0202b204();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

s32 func_02046b0c(s32 arg0) {
    func_01ff852c(arg0 + 0x70);
    func_0202b204(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
