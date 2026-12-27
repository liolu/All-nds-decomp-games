/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021c4918;
extern M2C_UNK data_021c5518;

M2C_UNK *func_020c5260(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c5518;
    }
    return &data_021c4918;
}
