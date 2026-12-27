#include "m2c.h"

extern M2C_UNK data_022bc140;

void func_02122368(void) {
    if (!(M2C_FIELD(&data_022bc140, u8 *, 2) & 1)) {
        return;
    }
    M2C_FIELD(&data_022bc140, u8 *, 2) = (u8) ((u8) (M2C_FIELD(&data_022bc140, u8 *, 2) | 2) & ~4);
}
