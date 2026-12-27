#include "m2c.h"

extern M2C_UNK data_021c1328;
extern M2C_UNK data_021c1f28;

M2C_UNK *func_020bf9a8(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c1328;
    }
    return &data_021c1f28;
}
