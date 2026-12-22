#include "m2c.h"

s32 func_02023e68();                         /* extern */

void func_0206eac4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE0) = func_02023e68(0x10000);
}
