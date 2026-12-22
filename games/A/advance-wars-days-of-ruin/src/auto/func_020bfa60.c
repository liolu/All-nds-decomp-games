#include "m2c.h"

extern M2C_UNK data_0215d9ec;

void *func_020bfa60(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_0215d9ec + ((arg0 - 5) * 8));
}
