#include "m2c.h"

extern void *data_02164f84;

s32 func_0200b9d0(void) {
    if (M2C_FIELD(data_02164f84, s8 *, 0x6C) == 0) {
        return 1;
    }
    return 0;
}
