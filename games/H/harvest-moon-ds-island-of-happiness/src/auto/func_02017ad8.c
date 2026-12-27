#include "m2c.h"

M2C_UNK func_02016dbc();                         /* extern */
extern u16 data_020e9424;

u16 func_02017ad8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020e9424 |= temp_r4;
    func_02016dbc(temp_r4);
    return temp_r4;
}
