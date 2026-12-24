#include "m2c.h"

s32 func_020997ec(s32);                             /* extern */

void *func_02070584(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = func_020997ec(M2C_FIELD(arg0, s32 *, 8) * 0xC);
    M2C_FIELD(arg0, s32 *, 4)    = func_020997ec(M2C_FIELD(arg0, s32 *, 8) * 4);
    return arg0;
}
