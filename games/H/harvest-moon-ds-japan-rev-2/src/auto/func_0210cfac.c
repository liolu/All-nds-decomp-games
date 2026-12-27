/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c230c;

s32 func_0210cfac(void) {
    if ((u32) M2C_FIELD(data_021c230c, u32 *, 0xFBC) < 0x1EU) {
        return 1;
    }
    return 0;
}
