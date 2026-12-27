#include "m2c.h"

extern M2C_UNK data_ov002_021dcac4;

s32 func_ov002_021d3098(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021dcac4 + (arg0 * 0x18)));
}
