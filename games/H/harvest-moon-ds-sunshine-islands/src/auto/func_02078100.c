#include "m2c.h"

M2C_UNK func_0204c094();                      /* extern */
M2C_UNK func_0207855c();    /* extern */
M2C_UNK func_020786c8();             /* extern */

void func_02078100(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x70) = 1;
    func_020786c8(arg0, 0);
    func_0207855c(arg0, 0, 0);
    func_0204c094(arg0);
}
