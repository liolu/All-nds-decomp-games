#include "m2c.h"

extern M2C_UNK data_022c6d40;

void func_0212d348(void) {
    if (!(M2C_FIELD(&data_022c6d40, u8 *, 2) & 1)) {
        return;
    }
    M2C_FIELD(&data_022c6d40, u8 *, 2) = (u8) ((u8) (M2C_FIELD(&data_022c6d40, u8 *, 2) | 2) & ~4);
}
