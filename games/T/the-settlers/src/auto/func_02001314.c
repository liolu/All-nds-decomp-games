/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020019d0();                         /* extern */
extern u16 data_02092248;

u16 func_02001314(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02092248 |= temp_r4;
    func_020019d0(temp_r4);
    return temp_r4;
}
