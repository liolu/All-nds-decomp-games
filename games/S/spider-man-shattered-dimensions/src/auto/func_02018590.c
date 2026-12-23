/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02016fc8();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */

s32 func_02018590(s32 arg0) {
    func_02016fc8(arg0 + 0x58);
    func_02017d8c(arg0);
    func_02009540(arg0);
    return arg0;
}
