#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_02088fe0();                                /* extern */
M2C_UNK func_02089b7c();                            /* extern */

void func_02088fac(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02089b7c();
        return;
    }
    if (func_02088fe0() != 0) {
        return;
    }
    func_02087eb4(9);
}
