#include "m2c.h"

M2C_UNK func_020887ec();                     /* extern */
M2C_UNK func_02088964();                     /* extern */
M2C_UNK func_02088c78();                     /* extern */
s32 func_02099014();                                /* extern */

void func_02099040(M2C_UNK arg0) {
    if (func_02099014() == 0) {
        return;
    }
    func_02088964(arg0);
    func_02088c78(arg0);
    func_020887ec(arg0);
}
