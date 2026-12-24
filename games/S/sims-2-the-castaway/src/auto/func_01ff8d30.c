#include "m2c.h"

extern M2C_UNK data_020c7ca0;

s32 func_01ff8d30(void) {
    if (M2C_FIELD(&data_020c7ca0, s32 *, 0) != 0) {
        return 1;
    }
    return 0;
}
