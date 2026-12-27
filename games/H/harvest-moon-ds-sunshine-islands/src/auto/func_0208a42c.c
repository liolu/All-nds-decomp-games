#include "m2c.h"

s32 func_02029174();                             /* extern */

void func_0208a42c(void *arg0, s8 arg1, s32 arg2, s8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x11) = arg3;
    M2C_FIELD(arg0, s8 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = func_02029174(arg1 * 4);
}
