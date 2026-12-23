/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02008ed8();                         /* extern */

s32 func_02026d78(s32 arg0) {
    func_02008ed8(arg0 + 0x24);
    func_02008000(arg0);
    return arg0;
}
