#include "m2c.h"

extern M2C_UNK data_02078970;

s32 func_0204797c(s32 arg0) {
    return M2C_FIELD(&data_02078970, u16 *, 0x38) & arg0;
}
