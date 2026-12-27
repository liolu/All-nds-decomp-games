#include "m2c.h"

extern M2C_UNK data_021d04b4;
extern M2C_UNK data_021cfab4;

M2C_UNK *func_020b25ec(s32 arg0) {
    if (arg0 != 0) {
        return &data_021d04b4;
    }
    return &data_021cfab4;
}
