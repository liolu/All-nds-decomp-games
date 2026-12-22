/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210ece0();                         /* extern */
extern u16 data_022d7eb8;

u16 func_0210e218(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_022d7eb8 |= temp_r4;
    func_0210ece0(temp_r4);
    return temp_r4;
}
