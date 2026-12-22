#include "m2c.h"

extern M2C_UNK data_0229c570;

s16 func_02008170(s32 arg0) {
    return (s16) * ((M2C_UNK *) ((s8 *) &data_0229c570 + (arg0 * 4)));
}
