#include "m2c.h"

extern M2C_UNK data_020ef70c;

s32 func_020cfe00(void) {
    if ((u32) (M2C_FIELD(&data_020ef70c, s32 *, 4) - 1) <= 2U) {
        return 1;
    }
    return 0;
}
