/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02167070();                         /* extern */
extern u16 data_021b6148;

u16 func_02167930(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021b6148 |= temp_r4;
    func_02167070(temp_r4);
    return temp_r4;
}
