#include "m2c.h"

extern M2C_UNK data_020c5a00;

s32 func_0206a8a0(void) {
    if (M2C_FIELD(&data_020c5a00, s32 *, 4) != -1) {
        return 1;
    }
    return 0;
}
