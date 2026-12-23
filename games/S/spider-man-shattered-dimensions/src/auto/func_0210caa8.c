/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210c27c();                         /* extern */
extern u16 data_02164f48;

u16 func_0210caa8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02164f48 |= temp_r4;
    func_0210c27c(temp_r4);
    return temp_r4;
}
