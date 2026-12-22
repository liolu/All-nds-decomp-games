#include "m2c.h"

extern M2C_UNK data_021c0948;

void func_02077d18(s32 arg0) {
    M2C_FIELD(&data_021c0948, u16 *, 0x56) = (u16) (M2C_FIELD(&data_021c0948, u16 *, 0x56) & ~(1 << arg0));
}
