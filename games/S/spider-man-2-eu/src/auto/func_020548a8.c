/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02055144();                         /* extern */
extern u16 data_02163dc0;

u16 func_020548a8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02163dc0 |= temp_r4;
    func_02055144(temp_r4);
    return temp_r4;
}
