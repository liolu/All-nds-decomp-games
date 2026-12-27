#include "m2c.h"

extern M2C_UNK data_021d02b4;
extern M2C_UNK data_021d0eb4;

M2C_UNK *func_020b25d4(s32 arg0) {
    if (arg0 != 0) {
        return &data_021d02b4;
    }
    return &data_021d0eb4;
}
