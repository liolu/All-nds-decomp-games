#include "m2c.h"

extern void *data_021c1500;

s32 func_0204dc50(void) {
    M2C_FIELD(data_021c1500, s32 *, 0x3148) = (s32) (M2C_FIELD(data_021c1500, s32 *, 0x3148) & ~1);
    return 1;
}
