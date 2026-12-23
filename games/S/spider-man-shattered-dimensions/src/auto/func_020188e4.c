/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02017d8c();                            /* extern */

s32 func_020188e4(s32 arg0) {
    func_02017d8c();
    func_02009540(arg0);
    return arg0;
}
