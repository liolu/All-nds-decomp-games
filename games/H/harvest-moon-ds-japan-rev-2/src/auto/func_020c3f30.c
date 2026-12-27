/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021c3d18;
extern M2C_UNK data_021c5d18;

M2C_UNK *func_020c3f30(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c3d18;
    }
    return &data_021c5d18;
}
