/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c3f0c;

s32 func_020b3ea0(void) {
    if (M2C_FIELD(data_021c3f0c, s16 *, 0x5DA4) == 4) {
        return 1;
    }
    return 0;
}
