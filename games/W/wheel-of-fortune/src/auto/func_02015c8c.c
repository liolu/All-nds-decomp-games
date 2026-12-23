/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020160a0();                            /* extern */
M2C_UNK func_020160fc();                         /* extern */

s32 func_02015c8c(s32 arg0) {
    func_020160a0();
    func_020160fc(arg0 + 0xC);
    return arg0;
}
