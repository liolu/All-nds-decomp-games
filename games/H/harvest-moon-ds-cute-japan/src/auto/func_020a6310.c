/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_020a6310(void) {
    if (M2C_FIELD(data_021eeebc, s16 *, 0x5A0A) == 0x1194) {
        return 1;
    }
    return 0;
}
