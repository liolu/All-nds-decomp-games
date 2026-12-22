#include "m2c.h"

M2C_UNK func_02009cf4();                         /* extern */
extern u16 data_020a5e14;

u16 func_0200a964(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020a5e14 |= temp_r4;
    func_02009cf4(temp_r4);
    return temp_r4;
}
