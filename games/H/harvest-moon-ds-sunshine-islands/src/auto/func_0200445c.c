#include "m2c.h"

extern M2C_UNK data_020c8d0c;

s32 func_0200445c(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_020c8d0c, s32 *, 8);
}
