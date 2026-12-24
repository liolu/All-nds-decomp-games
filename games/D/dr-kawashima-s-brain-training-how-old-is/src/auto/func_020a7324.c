/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018f44();
M2C_UNK *func_020a7324(M2C_UNK **arg0) {
    M2C_UNK *temp_r4;

    temp_r4 = *arg0;
    *arg0   = (long *) (*temp_r4);
    func_02018f44(temp_r4, 0, 0x2C);
    return temp_r4;
}
