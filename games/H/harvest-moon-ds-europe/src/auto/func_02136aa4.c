#include "m2c.h"

M2C_UNK func_02136228(u16);                         /* extern */
extern u16 data_022bf010;

u16 func_02136aa4(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022bf010 |= temp_r4;
    func_02136228(temp_r4);
    return temp_r4;
}
