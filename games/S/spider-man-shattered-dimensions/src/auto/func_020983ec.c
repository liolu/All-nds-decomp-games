/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020a7ddc();                            /* extern */

s32 func_020983ec(s32 arg0) {
    func_020a7ddc();
    func_02009540(arg0);
    return arg0;
}
