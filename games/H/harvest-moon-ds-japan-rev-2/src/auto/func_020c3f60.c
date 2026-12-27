/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021c2d18;
extern M2C_UNK data_021c3918;

M2C_UNK *func_020c3f60(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c3918;
    }
    return &data_021c2d18;
}
