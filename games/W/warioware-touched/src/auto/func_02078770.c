/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020794e8();                         /* extern */
extern u16 data_0226d714;

u16 func_02078770(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0226d714 |= temp_r4;
    func_020794e8(temp_r4);
    return temp_r4;
}
