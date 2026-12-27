#include "m2c.h"

extern M2C_UNK data_0215638c;

s32 func_0200ada8(void) {
    return M2C_FIELD(&data_0215638c, s32 *, 0x28) - M2C_FIELD(&data_0215638c, s32 *, 0x24);
}
