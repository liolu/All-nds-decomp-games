#include "m2c.h"

extern M2C_UNK data_020cbef4;

s32 func_0201159c(s32 arg0, s32 arg1) {
    return arg1 * 0x10 * *((s16 *) ((s8 *) &data_020cbef4 + ((arg0 + 0x40) * 2)));
}
