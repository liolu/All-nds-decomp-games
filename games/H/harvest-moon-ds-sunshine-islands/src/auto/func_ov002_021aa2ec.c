#include "m2c.h"

extern M2C_UNK data_ov002_021da94c;

s32 func_ov002_021aa2ec(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021da94c + (arg1 * 4)));
}
