#include "m2c.h"

s32 func_0209a04c(void *arg0, void *arg1) {
    s64 t;
    s32 sum;

    t   = (s64) M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg1, s32 *, 4) + 0x800;
    sum = (s32) (t >> 0xC);
    t   = (s64) M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(arg1, s32 *, 8) + 0x800;
    sum += (s32) (t >> 0xC);
    return sum;
}
