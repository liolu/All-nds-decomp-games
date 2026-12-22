/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020363f4();                         /* extern */
extern u16 data_02062c50;

u16 func_02035874(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02062c50 |= temp_r4;
    func_020363f4(temp_r4);
    return temp_r4;
}
