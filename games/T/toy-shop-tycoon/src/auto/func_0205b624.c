#include "m2c.h"

s32 func_0205b614();                             /* extern */

void *func_0205b624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s8 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0205b614(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
