#include "m2c.h"

extern M2C_UNK data_ov020_0220274c;
extern M2C_UNK data_ov020_02202754;
extern M2C_UNK data_ov020_02202a90;

M2C_UNK *func_ov020_02201b90(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x24)) {
        return &data_ov020_0220274c;
    }
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x40C) != 0) {
        return &data_ov020_02202754;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov020_02202a90 + (arg1 * 8)));
}
