#include "m2c.h"

extern M2C_UNK data_020d1fa8;

s32 func_0201b3e0(s32 arg0) {
    return M2C_FIELD(&data_020d1fa8, u16 *, 0x38) & arg0;
}
