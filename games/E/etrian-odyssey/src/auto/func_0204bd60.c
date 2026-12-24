#include "m2c.h"

extern M2C_UNK data_020f07a4;

s32 func_0204bd60(s32 arg0) {
    M2C_FIELD(&data_020f07a4, s32 *, 0x18) = arg0;
    return 1;
}
