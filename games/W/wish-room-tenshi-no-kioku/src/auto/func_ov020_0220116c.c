#include "m2c.h"

extern M2C_UNK data_ov020_02201d14;
extern M2C_UNK data_ov020_02201d1c;
extern M2C_UNK data_ov020_02201ff4;

M2C_UNK *func_ov020_0220116c(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x24)) {
        return &data_ov020_02201d14;
    }
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x40C) != 0) {
        return &data_ov020_02201d1c;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov020_02201ff4 + (arg1 * 8)));
}
