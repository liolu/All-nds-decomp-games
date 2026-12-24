#include "m2c.h"

M2C_UNK _ZN6Random5RandAEm(M2C_UNK);                /* extern */
M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
M2C_UNK func_02016c84(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020b76a0(s32 *arg0, s32 arg1) {
    if ((*arg0 == 0) && (func_0201f71c(0, 0x800) != 0)) {
        if (arg1 == -1) {
            func_020153e4(3);
        } else {
            func_020153e4(1);
            _ZN6Random5RandAEm(0);
            func_02016c84(3);
            *arg0 += 1;
        }
        return 1;
    }
    return 0;
}
