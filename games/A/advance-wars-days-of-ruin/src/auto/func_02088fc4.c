#include "m2c.h"

M2C_UNK func_02088e70();            /* extern */
M2C_UNK func_02088e7c();             /* extern */
M2C_UNK func_02088ff4();                      /* extern */

void func_02088fc4(void *arg0, M2C_UNK arg1) {
    func_02088e70(arg0, M2C_FIELD(arg0, s16 *, 0x54), M2C_FIELD(arg0, s16 *, 0x56));
    func_02088e7c(arg0, arg1);
    func_02088ff4(arg0);
}
