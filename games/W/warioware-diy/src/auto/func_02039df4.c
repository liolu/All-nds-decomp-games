/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021a4d24;

s32 func_02039df4(void) {
    if (!(M2C_FIELD(&data_021a4d24, s32 *, 0xB2C) & 2)) {
        return 1;
    }
    return 0;
}
