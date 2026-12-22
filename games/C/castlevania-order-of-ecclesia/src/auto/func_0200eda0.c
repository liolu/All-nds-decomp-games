#include "m2c.h"

extern M2C_UNK data_020f8d80;

s32 func_0200eda0(void) {
    if (!(M2C_FIELD(&data_020f8d80, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
