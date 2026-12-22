#include "m2c.h"

s32 func_0202284c();                             /* extern */

void *func_02083a0c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0202284c(arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    return arg0;
}
