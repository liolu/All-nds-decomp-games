#include "m2c.h"

extern M2C_UNK data_020eca40;

void func_0202ab1c(void) {
    M2C_FIELD(M2C_FIELD(&data_020eca40, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_020eca40, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(&data_020eca40, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_020eca40, s8 *, 0x24) = 5;
}
