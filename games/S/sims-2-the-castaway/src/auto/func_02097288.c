#include "m2c.h"

extern M2C_UNK data_020c7f00;

s32 func_02097288(void) {
    if (M2C_FIELD(&data_020c7f00, s32 *, 8) & 1) {
        return 1;
    }
    return 0;
}
