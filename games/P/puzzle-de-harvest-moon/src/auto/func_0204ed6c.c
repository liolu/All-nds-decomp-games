#include "m2c.h"

extern M2C_UNK data_02079e80;

void func_0204ed6c(void) {
    M2C_FIELD(M2C_FIELD(&data_02079e80, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_02079e80, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(&data_02079e80, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_02079e80, s8 *, 0x24) = 5;
}
