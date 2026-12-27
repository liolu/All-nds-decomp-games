/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142478();                         /* extern */
extern u16 data_022c1fd4;

u16 func_02141bf0(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022c1fd4 |= temp_r4;
    func_02142478(temp_r4);
    return temp_r4;
}
