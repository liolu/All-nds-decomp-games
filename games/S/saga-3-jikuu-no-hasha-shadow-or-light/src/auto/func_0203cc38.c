/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02009d9c();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

s32 func_0203cc38(s32 arg0) {
    func_02009d9c(arg0 + 4);
    func_0204e2f4(arg0);
    return arg0;
}
