#include "m2c.h"

extern M2C_UNK data_0227bca4;

s32 func_020c97c8(s32 arg0) {
    return M2C_FIELD(&data_0227bca4, u16 *, 0x38) & arg0;
}
