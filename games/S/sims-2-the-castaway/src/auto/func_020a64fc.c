#include "m2c.h"

extern M2C_UNK data_020d6218;

s32 func_020a64fc(void) {
    if ((s32) ((u32) (M2C_FIELD(&data_020d6218, s32 *, 4) & 0x7C0) >> 6) < 6) {
        return 1;
    }
    return 0;
}
