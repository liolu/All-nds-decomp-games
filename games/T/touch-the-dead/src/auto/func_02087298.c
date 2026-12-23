/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02086ce8();                         /* extern */
extern u16 data_020d1dfc;

u16 func_02087298(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020d1dfc |= temp_r4;
    func_02086ce8(temp_r4);
    return temp_r4;
}
