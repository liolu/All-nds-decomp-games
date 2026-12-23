/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020c8ea4();                            /* extern */
M2C_UNK func_020c8ed8();                         /* extern */

s32 func_020c8984(s32 arg0) {
    func_020c8ea4();
    func_020c8ed8(arg0 + 0xC);
    return arg0;
}
