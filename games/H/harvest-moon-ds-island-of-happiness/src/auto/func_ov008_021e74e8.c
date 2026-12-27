#include "m2c.h"

extern M2C_UNK data_ov008_021f9be8;

s32 func_ov008_021e74e8(void) {
    if (M2C_FIELD(&data_ov008_021f9be8, s32 *, 8) != -1) {
        return 1;
    }
    return 0;
}
