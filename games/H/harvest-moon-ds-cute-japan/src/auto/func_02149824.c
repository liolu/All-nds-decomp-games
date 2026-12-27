/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214a0ac();                         /* extern */
extern u16 data_022ed1f4;

u16 func_02149824(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022ed1f4 |= temp_r4;
    func_0214a0ac(temp_r4);
    return temp_r4;
}
