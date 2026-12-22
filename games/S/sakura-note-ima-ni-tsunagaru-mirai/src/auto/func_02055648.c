#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                         /* extern */

void func_02055648(void *arg0) {
    func_0200dc40(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    func_0200dcc4(arg0 + 4);
}
