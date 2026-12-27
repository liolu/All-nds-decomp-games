#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0207a27c();                         /* extern */

void func_02079280(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    func_0207a27c(M2C_FIELD(arg0, s32 *, 0x18));
    func_02044834(M2C_FIELD(arg0, s32 *, 0x24), 1);
}
