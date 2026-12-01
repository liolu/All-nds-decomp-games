#include "m2c.h"

extern M2C_UNK data_021b2430;

u16 func_02055c98(void) {
    return M2C_FIELD(&data_021b2430, u16 *, 0x10);
}
