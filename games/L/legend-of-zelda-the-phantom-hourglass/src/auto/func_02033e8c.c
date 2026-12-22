#include "m2c.h"

extern M2C_UNK data_02068cbc;

s32 func_02033e8c(s32 arg0) {
    void *temp_r2;

    temp_r2 = *((M2C_UNK *) ((s8 *) &data_02068cbc + (arg0 * 4)));
    if (M2C_FIELD(temp_r2, s32 *, 4) == 0) {
        return 0;
    }
    return (M2C_FIELD(temp_r2, s32 *, 0x10) - M2C_FIELD(temp_r2, s32 *, 0xC)) - 1;
}
