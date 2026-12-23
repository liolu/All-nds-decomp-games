/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c74b0();                         /* extern */
extern u16 data_0210fb7c;

u16 func_020c7d5c(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0210fb7c |= temp_r4;
    func_020c74b0(temp_r4);
    return temp_r4;
}
