#include "m2c.h"

extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171a4c(void) {
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) != 2) {
        return 0;
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 3;
    M2C_FIELD(&data_ov005_02186178, s8 *, 2)     = 1;
    return 1;
}
