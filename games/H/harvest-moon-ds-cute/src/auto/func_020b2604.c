#include "m2c.h"

extern M2C_UNK data_021d32b4;
extern M2C_UNK data_021d12b4;

M2C_UNK *func_020b2604(s32 arg0) {
    if (arg0 != 0) {
        return &data_021d32b4;
    }
    return &data_021d12b4;
}
