#include "m2c.h"

extern M2C_UNK data_020f0b58;

s32 func_020b8720(void) {
    if (M2C_FIELD(&data_020f0b58, s32 *, 0xAAC) & 0x20) {
        return 1;
    }
    return 0;
}
