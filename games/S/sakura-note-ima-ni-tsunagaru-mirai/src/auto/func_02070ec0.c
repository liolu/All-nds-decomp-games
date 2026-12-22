#include "m2c.h"

extern M2C_UNK data_020a3e64;

s32 func_02070ec0(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020a3e64 + (arg1 * 0x10)));
}
