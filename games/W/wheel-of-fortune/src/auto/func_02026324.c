/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02008ed8();                         /* extern */
M2C_UNK func_020a10f0();                         /* extern */

s32 func_02026324(s32 arg0) {
    func_02008ed8(arg0 + 0x28);
    func_020a10f0(arg0 + 0x34);
    func_02008000(arg0);
    return arg0;
}
