#include "m2c.h"

M2C_UNK func_02086720();             /* extern */
M2C_UNK func_02087084();                            /* extern */

void func_02088d10(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02087084();
    }
    func_02086720(arg0, arg1);
}
