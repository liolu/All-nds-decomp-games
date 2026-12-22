#include "m2c.h"

extern M2C_UNK data_021c0948;

void func_02077cbc(s32 arg0) {
    M2C_FIELD(&data_021c0948, u16 *, 0x54) = (u16) (M2C_FIELD(&data_021c0948, u16 *, 0x54) & ~(1 << arg0));
}
