#include "m2c.h"

extern void *data_02101e84;

s32 func_020bcc04(void) {
    if (M2C_FIELD(data_02101e84, u16 *, 0) & 2) {
        return 0x20;
    }
    if (M2C_FIELD(data_02101e84, u16 *, 6) & 2) {
        return 0;
    }
    return 0x20;
}
