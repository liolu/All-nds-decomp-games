#include "m2c.h"

s32 func_0203c7f8(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
