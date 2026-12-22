#include "m2c.h"

extern M2C_UNK data_02120a20;

void *func_020a72e8(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02120a20 + ((arg0 - 1) << 5));
}
