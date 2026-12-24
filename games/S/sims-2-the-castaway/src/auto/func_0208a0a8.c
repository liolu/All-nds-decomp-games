#include "m2c.h"

M2C_UNK func_0208a074(M2C_UNK, s32);                /* extern */
M2C_UNK func_02094060(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020940a4(M2C_UNK);                         /* extern */
s32 func_020940d4(M2C_UNK);                         /* extern */

void func_0208a0a8(M2C_UNK arg0, M2C_UNK arg1) {
    func_02094060(arg1, 4);
    if (func_020940a4(arg1) == 0) {
        return;
    }
    do {
        func_0208a074(arg0, func_020940d4(arg1));
    } while (func_020940a4(arg1) != 0);
}
