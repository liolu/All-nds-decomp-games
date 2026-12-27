#include "m2c.h"

extern M2C_UNK data_02102fc4;

s32 func_0202f5bc(s32 arg0) {
    return M2C_FIELD(&data_02102fc4, u16 *, 0x38) & arg0;
}
