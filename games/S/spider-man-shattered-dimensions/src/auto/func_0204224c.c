/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0203ec50();                         /* extern */
M2C_UNK func_02040a98();                         /* extern */

s32 func_0204224c(s32 arg0) {
    func_02040a98(arg0 + 0x7C);
    func_0203ec50(arg0);
    func_02009540(arg0);
    return arg0;
}
