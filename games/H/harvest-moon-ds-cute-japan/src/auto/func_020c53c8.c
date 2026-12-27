/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_020c53c8(void) {
    if ((u32) M2C_FIELD(data_021eeebc, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
