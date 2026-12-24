/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133614();                         /* extern */
extern u16 data_021f9440;

u16 func_02133de4(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021f9440 |= temp_r4;
    func_02133614(temp_r4);
    return temp_r4;
}
