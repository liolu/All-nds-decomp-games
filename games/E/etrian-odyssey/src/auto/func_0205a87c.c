#include "m2c.h"

extern void *data_020f0cdc;

s32 func_0205a87c(void) {
    if (data_020f0cdc == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_020f0cdc, u8 *, 0xC) == 1) {
        return 1;
    }
    return 0;
}
