#include "m2c.h"

extern M2C_UNK data_02142394;

s32 func_02065628(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02142394 + (arg1 * 4)));
}
