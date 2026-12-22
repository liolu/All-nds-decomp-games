#include "m2c.h"

extern M2C_UNK data_020ff0a0;

u16 func_02014530(void) {
    return M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), u16 *, 0xC);
}
