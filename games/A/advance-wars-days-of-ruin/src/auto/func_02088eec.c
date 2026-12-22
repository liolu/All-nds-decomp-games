#include "m2c.h"

M2C_UNK func_02088e5c();            /* extern */
M2C_UNK func_02088e68();             /* extern */
M2C_UNK func_02088f1c();                      /* extern */

void func_02088eec(void *arg0, M2C_UNK arg1) {
    func_02088e5c(arg0, M2C_FIELD(arg0, s16 *, 0x50), M2C_FIELD(arg0, s16 *, 0x52));
    func_02088e68(arg0, arg1);
    func_02088f1c(arg0);
}
