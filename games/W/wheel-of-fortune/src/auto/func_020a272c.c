/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020a2700();                            /* extern */

s32 func_020a272c(s32 arg0) {
    func_020a2700();
    func_02008000(arg0);
    return arg0;
}
