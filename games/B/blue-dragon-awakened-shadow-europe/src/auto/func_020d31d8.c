#include "m2c.h"

extern M2C_UNK data_02167204;

s32 func_020d31d8(void) {
    if (M2C_FIELD(&data_02167204, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
