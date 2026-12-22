#include "m2c.h"

M2C_UNK func_02002620();                         /* extern */
extern u16 data_0212dbc4;

u16 func_0200333c(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0212dbc4 |= temp_r4;
    func_02002620(temp_r4);
    return temp_r4;
}
