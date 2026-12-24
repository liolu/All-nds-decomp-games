#include "m2c.h"

extern M2C_UNK data_020d6400;

u8 func_02066764(void) {
    return (u8) (M2C_FIELD(&data_020d6400, u8 *, 0x40) +
                 (M2C_FIELD(&data_020d6400, u8 *, 8) + M2C_FIELD(&data_020d6400, u8 *, 0x24)));
}
