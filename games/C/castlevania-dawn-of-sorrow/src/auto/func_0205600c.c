/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020623dc();                /* extern */
extern s32 data_02198fb8;

s32 func_0205600c(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02198fb8) {
        return 0;
    }
    func_020623dc(arg0, 0);
    data_02198fb8 |= arg0;
    return 1;
}
