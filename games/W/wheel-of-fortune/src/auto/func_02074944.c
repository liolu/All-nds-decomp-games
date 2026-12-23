/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0207455c();                            /* extern */

s32 func_02074944(s32 arg0) {
    func_0207455c();
    func_02008000(arg0);
    return arg0;
}
