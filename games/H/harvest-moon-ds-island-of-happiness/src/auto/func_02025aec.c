#include "m2c.h"

extern M2C_UNK data_020ebf00;

s32 func_02025aec(void) {
    return M2C_FIELD(&data_020ebf00, s32 *, 4);
}
