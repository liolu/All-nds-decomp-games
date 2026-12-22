#include "m2c.h"

extern M2C_UNK data_020ffc58;

u8 func_02051114(void) {
    return M2C_FIELD(&data_020ffc58, u8 *, 0x240);
}
