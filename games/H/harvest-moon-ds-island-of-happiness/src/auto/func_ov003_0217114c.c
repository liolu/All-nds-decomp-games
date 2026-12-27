#include "m2c.h"

s32 func_ov003_0217114c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x70) == M2C_FIELD(arg0, s32 *, 0x88)) &&
        (M2C_FIELD(arg0, s32 *, 0x74) == M2C_FIELD(arg0, s32 *, 0x8C)) &&
        (M2C_FIELD(arg0, s32 *, 0x78) == M2C_FIELD(arg0, s32 *, 0x90))) {
        return 1;
    }
    return 0;
}
