#include "m2c.h"

M2C_UNK func_02140850(u16);                         /* extern */
extern u16 data_022c9c10;

u16 func_021410cc(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022c9c10 |= temp_r4;
    func_02140850(temp_r4);
    return temp_r4;
}
