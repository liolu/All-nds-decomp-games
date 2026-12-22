#include "m2c.h"

extern void *data_02151434;

s32 func_02066f14(void) {
    if (M2C_FIELD(data_02151434, u16 *, 0x58) & 0x10) {
        return 1;
    }
    return 0;
}
