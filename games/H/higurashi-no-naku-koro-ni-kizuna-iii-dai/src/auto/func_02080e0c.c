#include "m2c.h"

extern M2C_UNK data_02111958;

void func_02080e0c(void) {
    M2C_FIELD(&data_02111958, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x20);
}
