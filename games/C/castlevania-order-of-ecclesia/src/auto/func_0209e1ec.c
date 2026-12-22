#include "m2c.h"

s32 func_02023e68();                         /* extern */

void func_0209e1ec(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE4) = func_02023e68(0x1F000);
}
