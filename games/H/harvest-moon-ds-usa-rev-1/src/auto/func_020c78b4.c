#include "m2c.h"

extern void *data_021cba20;

s32 func_020c78b4(void) {
    if ((u32) M2C_FIELD(data_021cba20, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
