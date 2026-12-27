/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_020b7a48(void) {
    if (M2C_FIELD(data_021eeebc, s16 *, 0x5E30) == 4) {
        return 1;
    }
    return 0;
}
