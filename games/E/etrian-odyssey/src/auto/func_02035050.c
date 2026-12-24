#include "m2c.h"

s32 func_02088af4();                                /* extern */
M2C_UNK func_020890cc(s32, M2C_UNK);                /* extern */

void func_02035050(void *arg0) {
    func_020890cc(func_02088af4(), 0);
    M2C_FIELD(arg0, s8 *, 0x18) = 5;
}
