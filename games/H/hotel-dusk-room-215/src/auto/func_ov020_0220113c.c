#include "m2c.h"

extern M2C_UNK data_ov020_02202078;

s16 func_ov020_0220113c(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x24)) {
        return -1;
    }
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x40C) != 0) {
        return -2;
    }
    return (s16) * ((M2C_UNK *) ((s8 *) &data_ov020_02202078 + (arg1 * 8)));
}
