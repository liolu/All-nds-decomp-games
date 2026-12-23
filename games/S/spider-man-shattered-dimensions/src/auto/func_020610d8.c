/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020d1c64();                            /* extern */

s32 func_020610d8(s32 arg0) {
    func_020d1c64();
    func_02009540(arg0);
    return arg0;
}
