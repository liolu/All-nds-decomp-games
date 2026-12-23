/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02015fec();                         /* extern */
extern u16 data_021366b8;

u16 func_02016888(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021366b8 |= temp_r4;
    func_02015fec(temp_r4);
    return temp_r4;
}
