#include "m2c.h"

M2C_UNK func_02088058();                            /* extern */
M2C_UNK func_0208806c();                     /* extern */

void func_02088110(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02088058();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_0208806c(arg0);
}
