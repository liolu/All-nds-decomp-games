/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020982d8();                         /* extern */
extern u16 data_021c9dbc;

u16 func_02097560(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021c9dbc |= temp_r4;
    func_020982d8(temp_r4);
    return temp_r4;
}
