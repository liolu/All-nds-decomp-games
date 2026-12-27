#include "m2c.h"

M2C_UNK func_0203ee0c();                         /* extern */
extern u16 data_020768c0;

u16 func_0203f948(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020768c0 |= temp_r4;
    func_0203ee0c(temp_r4);
    return temp_r4;
}
