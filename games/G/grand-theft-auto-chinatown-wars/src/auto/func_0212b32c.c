/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212a334();            /* extern */
M2C_UNK func_0212af88();        /* extern */
M2C_UNK func_0212b15c();                      /* extern */
M2C_UNK func_0212b19c();                      /* extern */

void func_0212b32c(void *arg0, M2C_UNK arg1) {
    func_0212af88(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_0212b15c(arg0);
    func_0212a334(arg0, 0, 0);
    func_0212b19c(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
