#include "m2c.h"

s32 func_02038804();                                /* extern */

void func_02038a80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 * func_02038804());
}
