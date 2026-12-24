#include "m2c.h"

extern M2C_UNK data_020c2e88;

s32 func_020aab68(s32 arg0) {
    s32 temp_r1;

    temp_r1 = arg0 - 1;
    if (temp_r1 < 0) {
        return -1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020c2e88 + (temp_r1 * 4)));
}
