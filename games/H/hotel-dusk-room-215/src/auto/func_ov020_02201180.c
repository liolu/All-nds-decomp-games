#include "m2c.h"

extern M2C_UNK data_ov020_02201d94;
extern M2C_UNK data_ov020_02201d9c;
extern M2C_UNK data_ov020_02202074;

M2C_UNK *func_ov020_02201180(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x24)) {
        return &data_ov020_02201d94;
    }
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x40C) != 0) {
        return &data_ov020_02201d9c;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov020_02202074 + (arg1 * 8)));
}
