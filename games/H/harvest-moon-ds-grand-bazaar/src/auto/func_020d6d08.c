#include "m2c.h"

extern M2C_UNK data_0227e24c;

s32 func_020d6d08(s32 arg0) {
    if (arg0 & ((u32) M2C_FIELD(&data_0227e24c, u32 *, 8) >> 4)) {
        return 1;
    }
    return 0;
}
