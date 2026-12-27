/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c3f0c;

s32 func_020c0d50(void) {
    if ((u32) M2C_FIELD(data_021c3f0c, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
