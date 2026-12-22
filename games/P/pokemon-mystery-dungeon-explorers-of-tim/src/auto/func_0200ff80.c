#include "m2c.h"

extern M2C_UNK data_020a7eb4;

s16 func_0200ff80(void *arg0, s32 arg1) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 4) * 0x1A) + M2C_FIELD(&data_020a7eb4, s32 *, 4) + (arg1 * 2)), s16 *, 4);
}
