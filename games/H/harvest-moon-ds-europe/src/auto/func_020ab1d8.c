#include "m2c.h"

extern M2C_UNK data_02152e06;

s8 func_020ab1d8(s32 arg0) {
    return *((u8 *) ((s8 *) &data_02152e06 + (arg0 * 0xC)));
}
