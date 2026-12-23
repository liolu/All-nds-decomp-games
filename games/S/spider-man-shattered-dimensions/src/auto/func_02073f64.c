/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200684c();                         /* extern */
M2C_UNK func_0200965c();                         /* extern */

s32 func_02073f64(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x28;
    func_0200684c(temp_r4 + 0xC);
    func_0200965c(temp_r4);
    return arg0;
}
