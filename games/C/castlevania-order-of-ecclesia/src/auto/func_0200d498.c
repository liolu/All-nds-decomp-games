#include "m2c.h"

extern M2C_UNK data_020f8c30;

s32 func_0200d498(s32 arg0) {
    return M2C_FIELD(&data_020f8c30, u16 *, 0x38) & arg0;
}
