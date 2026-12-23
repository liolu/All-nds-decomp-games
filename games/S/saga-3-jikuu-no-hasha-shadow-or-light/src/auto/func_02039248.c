/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02030e0c();                         /* extern */
M2C_UNK func_020374d8();                         /* extern */

s32 func_02039248(s32 arg0) {
    func_02030e0c(arg0 + 0x34);
    func_020374d8(arg0 + 0xC);
    return arg0;
}
