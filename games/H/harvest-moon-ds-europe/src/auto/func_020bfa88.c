#include "m2c.h"

extern M2C_UNK data_021c1928;
extern M2C_UNK data_021c0f28;

M2C_UNK *func_020bfa88(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c1928;
    }
    return &data_021c0f28;
}
