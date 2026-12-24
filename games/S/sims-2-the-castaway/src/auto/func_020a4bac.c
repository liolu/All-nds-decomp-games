#include "m2c.h"

s32 func_020997ec(s32);                             /* extern */

void *func_020a4bac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 0) = func_020997ec(arg1);
    }
    return arg0;
}
