#include "m2c.h"

extern void *data_020f2de8;

s32 func_020aa4f4(void *arg0, s32 arg1) {
    data_020f2de8 = arg0;
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    return 1;
}
