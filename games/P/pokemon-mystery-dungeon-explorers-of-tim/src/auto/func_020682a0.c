/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02069018();                         /* extern */
extern u16 data_022b82a0;

u16 func_020682a0(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022b82a0 |= temp_r4;
    func_02069018(temp_r4);
    return temp_r4;
}
