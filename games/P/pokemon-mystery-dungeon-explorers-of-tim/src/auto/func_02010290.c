#include "m2c.h"

extern M2C_UNK data_020a7eb4;

s32 func_02010290(void *arg0) {
    if (M2C_FIELD(((M2C_FIELD(arg0, u16 *, 4) * 0x1A) + M2C_FIELD(&data_020a7eb4, s32 *, 4)), u8 *, 0x15) == 0x13) {
        return 1;
    }
    return 0;
}
