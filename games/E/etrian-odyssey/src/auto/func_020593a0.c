#include "m2c.h"

extern M2C_UNK data_020f0bec;

s32 func_020593a0(u32 arg0) {
    if (arg0 < 0x1EU) {
        return *((M2C_UNK *) ((s8 *) &data_020f0bec + (arg0 * 4)));
    }
    return 0;
}
