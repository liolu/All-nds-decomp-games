/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b9a08();                         /* extern */
extern u16 data_0213c740;

u16 func_020b918c(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0213c740 |= temp_r4;
    func_020b9a08(temp_r4);
    return temp_r4;
}
