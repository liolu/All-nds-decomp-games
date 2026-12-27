#include "m2c.h"

extern M2C_UNK data_ov005_02184c20;

s32 func_ov005_0216ee50(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov005_02184c20 + (arg0 * 4)));
}
