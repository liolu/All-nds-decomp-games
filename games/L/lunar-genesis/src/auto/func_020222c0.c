#include "m2c.h"

extern M2C_UNK data_020b16ec;

s32 func_020222c0(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_020b16ec, s16 *, 0x9C) = arg0;
    M2C_FIELD(&data_020b16ec, s16 *, 0x9E) = arg1;
    return 0x8D;
}
