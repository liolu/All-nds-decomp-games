#include "m2c.h"

extern M2C_UNK data_0205aa84;

s32 func_0200aa0c(s32 arg0) {
    return M2C_FIELD(&data_0205aa84, u16 *, 0x38) & arg0;
}
