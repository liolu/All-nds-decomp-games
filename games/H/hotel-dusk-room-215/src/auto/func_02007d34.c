#include "m2c.h"

s32 func_02007d34(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    return 1;
}
