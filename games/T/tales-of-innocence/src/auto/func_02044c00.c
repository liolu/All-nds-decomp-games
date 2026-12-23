/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204448c();                         /* extern */
extern u16 data_02107a14;

u16 func_02044c00(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02107a14 |= temp_r4;
    func_0204448c(temp_r4);
    return temp_r4;
}
