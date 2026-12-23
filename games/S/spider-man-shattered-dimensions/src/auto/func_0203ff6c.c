/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_02018a40();                         /* extern */

s32 func_0203ff6c(s32 arg0) {
    func_02018a40(arg0 + 0x5C);
    func_02017d8c(arg0);
    return arg0;
}
