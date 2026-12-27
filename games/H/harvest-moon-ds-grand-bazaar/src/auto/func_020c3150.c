#include "m2c.h"

extern M2C_UNK data_02279c40;

s32 func_020c3150(void) {
    return M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 8);
}
