#include "m2c.h"

M2C_UNK func_02003c2c();                         /* extern */
extern u16 data_02058e24;

u16 func_02004948(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02058e24 |= temp_r4;
    func_02003c2c(temp_r4);
    return temp_r4;
}
