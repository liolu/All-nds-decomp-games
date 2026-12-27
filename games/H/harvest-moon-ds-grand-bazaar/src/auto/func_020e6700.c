#include "m2c.h"

extern M2C_UNK data_0227e330;

s32 func_020e6700(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e330, void **, 4), s32 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
