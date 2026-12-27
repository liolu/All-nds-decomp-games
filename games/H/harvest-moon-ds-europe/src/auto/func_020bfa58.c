#include "m2c.h"

extern M2C_UNK data_021c1528;
extern M2C_UNK data_021c2128;

M2C_UNK *func_020bfa58(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c1528;
    }
    return &data_021c2128;
}
