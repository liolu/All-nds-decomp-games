/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c9c3c();                         /* extern */
extern u16 data_021158a8;

u16 func_020ca8ac(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021158a8 |= temp_r4;
    func_020c9c3c(temp_r4);
    return temp_r4;
}
