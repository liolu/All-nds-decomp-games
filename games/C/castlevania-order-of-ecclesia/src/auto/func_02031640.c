#include "m2c.h"

extern M2C_UNK data_02128b68;

s32 func_02031640(s32 arg0, s32 arg1) {
    if ((arg0 < 0) || (arg0 > 3)) {
        return 0;
    }
    if ((arg1 < 0) || (arg1 > 1)) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_02128b68 + (arg1 * 4))) & (1 << arg0);
}
