#include "m2c.h"

extern M2C_UNK data_021b2430;

s32 func_02055fd0(s32 arg0) {
    return M2C_FIELD(&data_021b2430, u16 *, 0x38) & arg0;
}
