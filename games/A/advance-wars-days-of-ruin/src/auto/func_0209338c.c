#include "m2c.h"

extern M2C_UNK func_02093370;

s32 func_0209338c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &func_02093370;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 0;
}
