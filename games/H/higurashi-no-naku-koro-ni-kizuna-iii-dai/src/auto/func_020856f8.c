#include "m2c.h"

extern M2C_UNK data_02108c50;

s32 func_020856f8(void) {
    s32 r = 0;
    if (M2C_FIELD(&data_02108c50, u8 *, 0x1D) == 1 || M2C_FIELD(&data_02108c50, u8 *, 0x1D) == 3) {
        r = 1;
    }
    return r;
}
