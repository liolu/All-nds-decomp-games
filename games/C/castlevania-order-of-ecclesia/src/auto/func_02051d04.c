#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_02051d04(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x1BC) & 0x800000) {
        return 1;
    }
    return 0;
}
