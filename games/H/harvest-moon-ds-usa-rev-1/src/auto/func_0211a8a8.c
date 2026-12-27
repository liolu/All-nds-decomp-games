#include "m2c.h"

extern void *data_021cba20;

s32 func_0211a8a8(void) {
    if ((u32) M2C_FIELD(data_021cba20, u32 *, 0xFBC) < 0x1EU) {
        return 1;
    }
    return 0;
}
