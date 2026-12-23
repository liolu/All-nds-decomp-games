/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020158c0();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */

s32 func_02038278(s32 arg0) {
    func_020158c0(arg0 + 0xC);
    func_02017d8c(arg0);
    return arg0;
}
