#include "m2c.h"

extern M2C_UNK data_020b4868;

s32 func_ov002_02172a78(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020b4868 + (arg1 * 8)));
}
