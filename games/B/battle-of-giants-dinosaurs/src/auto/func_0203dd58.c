/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d854();                         /* extern */
extern u16 data_020c257c;

u16 func_0203dd58(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020c257c |= temp_r4;
    func_0203d854(temp_r4);
    return temp_r4;
}
