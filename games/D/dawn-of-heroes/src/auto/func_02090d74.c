/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020905a4();                         /* extern */
extern u16 data_020c901c;

u16 func_02090d74(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020c901c |= temp_r4;
    func_020905a4(temp_r4);
    return temp_r4;
}
