/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e85c8();                         /* extern */
extern u16 data_0214d484;

u16 func_020e8df4(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0214d484 |= temp_r4;
    func_020e85c8(temp_r4);
    return temp_r4;
}
