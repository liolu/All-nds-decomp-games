#include "m2c.h"

extern void *data_021cf9ac;

s32 func_02060998(s32 arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(data_021cf9ac, u32 *, 0x14)) {
        return 1;
    }
    return 0;
}
