/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c3f0c;

s32 func_0210ea4c(void) {
    if ((u32) M2C_FIELD(data_021c3f0c, u32 *, 0xFBC) < 0x1EU) {
        return 1;
    }
    return 0;
}
