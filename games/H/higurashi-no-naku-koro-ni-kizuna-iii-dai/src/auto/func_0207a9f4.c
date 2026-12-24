#include "m2c.h"

extern void *data_0210f364;

s32 func_0207a9f4(void) {
    if (data_0210f364 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_0210f364, u8 *, 0x2D) != 0) {
        return 1;
    }
    return 0;
}
