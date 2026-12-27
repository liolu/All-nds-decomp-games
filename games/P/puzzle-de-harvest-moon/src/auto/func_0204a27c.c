#include "m2c.h"

extern M2C_UNK data_02079340;

void func_0204a27c(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_02079340, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
