#include "m2c.h"

M2C_UNK func_02088530();                            /* extern */

void func_0208865c(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x11) = arg1;
    if (arg2 != -1) {
        M2C_FIELD(arg0, s8 *, 0x10) = arg2;
    }
    func_02088530();
}
