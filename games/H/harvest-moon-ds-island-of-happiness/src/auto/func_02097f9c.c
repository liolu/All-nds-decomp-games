#include "m2c.h"

extern u8 data_02107c28;

s32 func_02097f9c(void *arg0) {
    if ((data_02107c28 & 0x20) && (M2C_FIELD(arg0, u8 *, 0xC) == 0)) {
        return 1;
    }
    return 0;
}
