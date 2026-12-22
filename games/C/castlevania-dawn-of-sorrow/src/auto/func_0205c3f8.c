/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205cc94();                         /* extern */
extern u16 data_0219a818;

u16 func_0205c3f8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_0219a818 |= temp_r4;
    func_0205cc94(temp_r4);
    return temp_r4;
}
