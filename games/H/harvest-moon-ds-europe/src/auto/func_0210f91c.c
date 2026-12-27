#include "m2c.h"

extern void *data_021c0e20;

s32 func_0210f91c(void) {
    if ((u32) M2C_FIELD(data_021c0e20, u32 *, 0xFBC) < 0x1EU) {
        return 1;
    }
    return 0;
}
