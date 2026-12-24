#include "m2c.h"

extern void *data_020f077c;

s32 func_020393f8(void) {
    if (M2C_FIELD(data_020f077c, s32 *, 0x291C) == 0x544F4F46) {
        return 1;
    }
    return 0;
}
