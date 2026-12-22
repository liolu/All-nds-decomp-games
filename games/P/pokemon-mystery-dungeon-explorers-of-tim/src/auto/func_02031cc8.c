#include "m2c.h"

extern M2C_UNK data_020a8598;

s16 func_02031cc8(s32 arg0) {
    return M2C_FIELD((M2C_FIELD(&data_020a8598, s32 *, 4) + (arg0 * 2)), s16 *, 0x10);
}
