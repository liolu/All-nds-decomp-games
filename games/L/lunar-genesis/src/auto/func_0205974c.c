#include "m2c.h"

extern M2C_UNK data_021363dc;

u16 func_0205974c(void) {
    return (u16) (0x400 - M2C_FIELD(&data_021363dc, u16 *, 2));
}
