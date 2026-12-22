/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ecc0();                /* extern */
extern s32 data_021c8310;

s32 func_020921f4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_021c8310) {
        return 0;
    }
    func_0209ecc0(arg0, 0);
    data_021c8310 |= arg0;
    return 1;
}
