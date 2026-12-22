#include "m2c.h"

s32 func_02088784();                                /* extern */
M2C_UNK func_020899d8();                     /* extern */

void func_02089b1c(M2C_UNK arg0) {
    if (func_02088784() == 0) {
        return;
    }
    func_020899d8(arg0);
}
