#include "m2c.h"

extern M2C_UNK data_022caeac;

void func_02116188(void) {
    if (!(M2C_FIELD(&data_022caeac, u8 *, 2) & 1)) {
        return;
    }
    M2C_FIELD(&data_022caeac, u8 *, 2) = (u8) ((u8) (M2C_FIELD(&data_022caeac, u8 *, 2) | 2) & ~4);
}
