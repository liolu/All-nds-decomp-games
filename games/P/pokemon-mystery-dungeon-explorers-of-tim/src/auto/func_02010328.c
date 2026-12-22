#include "m2c.h"

extern M2C_UNK data_020a7eb4;

u8 func_02010328(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x1A) + M2C_FIELD(&data_020a7eb4, s32 *, 4)), u8 *, 0x12);
}
