#include "m2c.h"

s32 func_02001358();                                /* extern */
M2C_UNK func_020015a8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02002414(M2C_UNK);                         /* extern */
M2C_UNK func_02066798(s32, M2C_UNK);                /* extern */

s32 func_02001918(M2C_UNK arg0) {
    if (func_02001358() == 0) {
        return 0;
    }
    func_02066798(func_02002414(arg0), 0xA);
    func_020015a8(arg0, 1);
    return 1;
}
