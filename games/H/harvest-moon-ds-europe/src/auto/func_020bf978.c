#include "m2c.h"

extern M2C_UNK data_021c2528;
extern M2C_UNK data_021c1b28;

M2C_UNK *func_020bf978(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c2528;
    }
    return &data_021c1b28;
}
