/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02076488();                            /* extern */

s32 func_02076508(s32 arg0) {
    func_02076488();
    func_02008000(arg0);
    return arg0;
}
