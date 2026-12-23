#include "m2c.h"

M2C_UNK func_0207e908();    /* extern */

void func_ov003_020d02a0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x7D)  = 1;
    func_0207e908(arg0, 0, 0);
}
