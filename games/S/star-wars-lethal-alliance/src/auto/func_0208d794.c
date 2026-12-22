#include "m2c.h"

s32 func_0208d794(void *arg0, void *arg1, s32 arg2) {
    return (M2C_FIELD(arg0, u8 *, 0x10) * (M2C_FIELD(arg1, s16 *, 0) + (M2C_FIELD(arg1, s16 *, 2) << 5))) +
           (M2C_FIELD(arg0, s32 *, 8) + (arg2 << 0xB));
}
