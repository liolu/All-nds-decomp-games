#include "m2c.h"

extern void *data_0227e4d4;

s32 func_020f78f0(s32 arg0, s32 arg1) {
    if (data_0227e4d4 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0227e4d4, s32 *, 0x90) = arg0;
    M2C_FIELD(data_0227e4d4, s32 *, 0x94) = arg1;
    return 1;
}
