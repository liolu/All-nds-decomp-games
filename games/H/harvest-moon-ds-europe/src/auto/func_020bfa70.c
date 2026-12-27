#include "m2c.h"

extern M2C_UNK data_021c1728;
extern M2C_UNK data_021c2328;

M2C_UNK *func_020bfa70(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c1728;
    }
    return &data_021c2328;
}
