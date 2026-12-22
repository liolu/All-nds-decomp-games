/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bd93c();                        /* extern */

void func_02026c58(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = func_020bd93c(0 - M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s16 *, 0x1A));
}
