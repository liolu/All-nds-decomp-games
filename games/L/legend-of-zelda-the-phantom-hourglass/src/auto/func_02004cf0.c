#include "m2c.h"

extern M2C_UNK data_02058e24;

u16 func_02004cf0(void) {
    return M2C_FIELD(&data_02058e24, u16 *, 0xE);
}
