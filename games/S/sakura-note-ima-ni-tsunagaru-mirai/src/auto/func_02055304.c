#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                      /* extern */

void func_02055304(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    func_0200dc40(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x90) = arg1;
    M2C_FIELD(arg0, s8 *, 0x91) = arg2;
    M2C_FIELD(arg0, s8 *, 0x92) = arg3;
    func_0200dcc4(arg0 + 4);
}
