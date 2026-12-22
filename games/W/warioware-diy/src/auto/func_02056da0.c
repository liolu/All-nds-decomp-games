#include "m2c.h"

s32 func_02056d60();                     /* extern */

s32 func_02056da0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 <= 0) {
        return 0;
    }
    if (arg3 <= 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = arg0;
    M2C_FIELD(arg1, s8 **, 4)    = NULL;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = arg3;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    if (func_02056d60(arg1, arg2) == 0) {
        return 0;
    }
    *M2C_FIELD(arg1, s8 **, 4) = 0;
    return 1;
}
