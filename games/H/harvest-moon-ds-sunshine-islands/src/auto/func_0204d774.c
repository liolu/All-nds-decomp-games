#include "m2c.h"

extern M2C_UNK data_02150ab0;

s32 func_0204d774(void) {
    if (M2C_FIELD(&data_02150ab0, u8 *, 8) == 6) {
        return 1;
    }
    return 0;
}
