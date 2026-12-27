/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02140594();                         /* extern */
extern u16 data_022c0498;

u16 func_0213fd0c(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022c0498 |= temp_r4;
    func_02140594(temp_r4);
    return temp_r4;
}
