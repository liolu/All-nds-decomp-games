#include "m2c.h"

extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100258;

void func_0204e92c(void) {
    M2C_FIELD(&data_02100258, s16 *, 0x5C) = 0;
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 0x40);
}
