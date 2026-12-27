#include "m2c.h"

extern M2C_UNK data_02138308;

void *func_020333b0(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02138308 + (arg0 << 5));
}
