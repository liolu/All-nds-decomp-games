/* compiler: 2.0/base */
#include "m2c.h"

s32 func_01ffbcf8();                         /* extern */
M2C_UNK func_01ffbd0c();             /* extern */

void func_0205b20c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = func_01ffbcf8(arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = func_01ffbcf8(arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = func_01ffbcf8(arg1);
    func_01ffbd0c(arg0, arg1);
}
