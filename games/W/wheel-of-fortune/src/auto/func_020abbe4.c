/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab3b8();                         /* extern */
extern u16 data_020f2e68;

u16 func_020abbe4(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020f2e68 |= temp_r4;
    func_020ab3b8(temp_r4);
    return temp_r4;
}
