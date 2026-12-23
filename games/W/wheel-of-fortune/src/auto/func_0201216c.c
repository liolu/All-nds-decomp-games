/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020125fc();                            /* extern */
M2C_UNK func_02012630();                         /* extern */

s32 func_0201216c(s32 arg0) {
    func_020125fc();
    func_02012630(arg0 + 0xC);
    return arg0;
}
