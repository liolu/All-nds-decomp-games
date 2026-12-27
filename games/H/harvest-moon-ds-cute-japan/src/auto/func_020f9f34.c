/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */

void func_020f9f34(void *arg0) {
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
