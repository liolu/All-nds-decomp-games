#include "m2c.h"

extern void *data_021c0e20;

s32 func_020bc9d8(void) {
    if ((u32) M2C_FIELD(data_021c0e20, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
