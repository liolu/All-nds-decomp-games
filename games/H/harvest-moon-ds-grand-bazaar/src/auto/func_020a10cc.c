#include "m2c.h"

extern M2C_UNK data_02272514;

s32 func_020a10cc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02272514 + (arg0 * 4)));
}
