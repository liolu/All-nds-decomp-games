#include "m2c.h"

M2C_UNK func_020305cc(); /* extern */
M2C_UNK func_0209bdf4();                      /* extern */
M2C_UNK func_0209bdfc();                      /* extern */
M2C_UNK func_0209be0c();                      /* extern */

void func_02038c5c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) != 0) {
        return;
    }
    func_0209bdf4(arg0 + 0x1B8);
    func_0209bdfc(arg0 + 0x1B8);
    func_0209be0c(arg0 + 0x1B8);
    func_020305cc(arg0, 0, arg1, 0);
    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x3F8) = 1U;
    }
}
