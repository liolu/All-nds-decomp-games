/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02004964();                         /* extern */
extern u16 data_020e9060;

u16 func_02004474(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020e9060 |= temp_r4;
    func_02004964(temp_r4);
    return temp_r4;
}
