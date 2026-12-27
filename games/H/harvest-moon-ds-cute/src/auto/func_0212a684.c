#include "m2c.h"

M2C_UNK func_02129e08(u16);                         /* extern */
extern u16 data_022d0784;

u16 func_0212a684(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022d0784 |= temp_r4;
    func_02129e08(temp_r4);
    return temp_r4;
}
