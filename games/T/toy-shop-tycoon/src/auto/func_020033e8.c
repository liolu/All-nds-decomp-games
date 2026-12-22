#include "m2c.h"

M2C_UNK func_020028ac();                         /* extern */
extern u16 data_020819ac;

u16 func_020033e8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020819ac |= temp_r4;
    func_020028ac(temp_r4);
    return temp_r4;
}
