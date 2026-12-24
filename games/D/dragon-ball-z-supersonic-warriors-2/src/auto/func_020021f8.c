#include "m2c.h"

extern M2C_UNK data_020d535c;

void func_020021f8(s32 arg0) {
    M2C_FIELD(&data_020d535c, u16 *, 0x82) = (u16) (M2C_FIELD(&data_020d535c, u16 *, 0x82) | arg0);
}
