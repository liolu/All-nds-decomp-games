#include "m2c.h"

M2C_UNK func_02026934();                      /* extern */
M2C_UNK func_0204c11c();                            /* extern */
M2C_UNK func_0204fd28();                      /* extern */

void func_020462ac(void *arg0) {
    func_0204c11c();
    func_0204fd28(arg0);
    func_02026934(arg0 + 0x588);
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 1;
}
