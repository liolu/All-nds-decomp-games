/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02015594(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x48) + 7;
    return ((s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3) * 8;
}
