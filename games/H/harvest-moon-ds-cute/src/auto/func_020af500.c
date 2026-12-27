#include "m2c.h"

extern void *data_021cf9ac;

s32 func_020af500(void) {
    if ((u32) M2C_FIELD(data_021cf9ac, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
