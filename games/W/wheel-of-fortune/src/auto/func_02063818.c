/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_020a10f0();                         /* extern */

s32 func_02063818(s32 arg0) {
    func_020064d8(arg0 + 0x30);
    func_020a10f0(arg0 + 0x3C);
    return arg0;
}
