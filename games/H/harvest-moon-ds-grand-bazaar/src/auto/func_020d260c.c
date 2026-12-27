#include "m2c.h"

extern void *data_0227e1e8;

s32 func_020d260c(void) {
    if (data_0227e1e8 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_0227e1e8, u8 *, 0x19) == 0) {
        return 1;
    }
    return 0;
}
