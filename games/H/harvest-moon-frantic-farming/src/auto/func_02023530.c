#include "m2c.h"

M2C_UNK func_020229f4();                         /* extern */
extern u16 data_020fb45c;

u16 func_02023530(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020fb45c |= temp_r4;
    func_020229f4(temp_r4);
    return temp_r4;
}
