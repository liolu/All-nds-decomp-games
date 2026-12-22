#include "m2c.h"

extern M2C_UNK data_021d7b80;

void func_020a31e8(void) {
    M2C_FIELD(M2C_FIELD(&data_021d7b80, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_021d7b80, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(&data_021d7b80, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_021d7b80, s8 *, 0x24) = 5;
}
