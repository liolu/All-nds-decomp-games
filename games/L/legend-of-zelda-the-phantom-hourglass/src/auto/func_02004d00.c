#include "m2c.h"

extern M2C_UNK data_02058e24;

u16 func_02004d00(void) {
    return M2C_FIELD(&data_02058e24, u16 *, 0x14);
}
