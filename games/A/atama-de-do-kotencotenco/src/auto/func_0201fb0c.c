#include "m2c.h"

s32 func_0201fb0c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < (s32) M2C_FIELD(arg0, s32 *, 4)) {
        return 0;
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    if (arg2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
        return 0;
    }
    if (arg2 <= (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
