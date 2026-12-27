/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */

void func_020f3fdc(void *arg0) {
    func_020c3008(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
