#include "m2c.h"

M2C_UNK func_020133c4();                     /* extern */
M2C_UNK func_020939a0();    /* extern */

void func_ov002_0217f724(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s8 *, 0x40) = 0xE;
    func_020133c4(0);
    func_020939a0(arg0 + 8, arg1, arg2);
}
