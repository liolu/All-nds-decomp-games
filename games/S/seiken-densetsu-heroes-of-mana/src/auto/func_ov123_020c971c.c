#include "m2c.h"

extern M2C_UNK data_ov123_020dfc64;

s32 func_ov123_020c971c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) != 0) {
        return 1;
    }
    return 0;
}
