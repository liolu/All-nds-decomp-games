#include "m2c.h"

extern void *data_020f0fb0;

s8 func_02079c58(void) {
    if (data_020f0fb0 == NULL) {
        return -1;
    }
    return M2C_FIELD((data_020f0fb0 + M2C_FIELD(data_020f0fb0, s32 *, 0x68)), s8 *, 0x74);
}
