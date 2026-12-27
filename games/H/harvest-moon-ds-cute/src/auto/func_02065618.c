#include "m2c.h"

extern M2C_UNK data_02142384;

s32 func_02065618(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02142384 + (arg1 * 4)));
}
