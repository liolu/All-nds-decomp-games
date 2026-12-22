#include "m2c.h"

extern M2C_UNK data_02103990;

s32 func_0200f228(s32 arg0) {
    return M2C_FIELD(&data_02103990, u16 *, 0x38) & arg0;
}
