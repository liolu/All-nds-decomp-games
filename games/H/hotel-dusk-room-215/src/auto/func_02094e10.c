#include "m2c.h"

s32 func_02094e10(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    return 1;
}
