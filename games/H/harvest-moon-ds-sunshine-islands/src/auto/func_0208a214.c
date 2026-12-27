#include "m2c.h"

s32 func_02029174();                             /* extern */

void func_0208a214(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = func_02029174(arg1 * 4);
}
