#include "m2c.h"

extern void *data_021c0e20;

s32 func_020b0354(void) {
    if (M2C_FIELD(data_021c0e20, s16 *, 0x5E70) == 4) {
        return 1;
    }
    return 0;
}
