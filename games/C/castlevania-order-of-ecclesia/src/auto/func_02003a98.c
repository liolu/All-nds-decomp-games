#include "m2c.h"

M2C_UNK func_02002d7c();                         /* extern */
extern u16 data_020f6b44;

u16 func_02003a98(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020f6b44 |= temp_r4;
    func_02002d7c(temp_r4);
    return temp_r4;
}
