/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_021138fc(void) {
    if ((u32) M2C_FIELD(data_021eeebc, u32 *, 0x100C) < 0x1EU) {
        return 1;
    }
    return 0;
}
